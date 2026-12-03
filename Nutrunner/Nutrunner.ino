#include <Servo.h>

#define PWM_A        D1   // GPIO5  (D1) - speed for motor A
#define DIR_A        D3   // GPIO0  (D3) - direction for motor A
#define PWM_FEEDER   D2   // GPIO4  (D2) - speed for feeder motor (Motor B)
#define DIR_FEEDER   D4   // GPIO2  (D4) - direction for feeder motor (Motor B)
#define SERVO_PIN    14   // GPIO14 (D5) - servo signal
#define SWITCH_PIN   12   // GPIO12 (D6) - optocoupler HIGH pulse (needs external 10k pull-down to GND)
#define RESPONSE_PIN D7   // GPIO13 (D7)

const int FORWARD_SPEED = 255;
const int REVERSE_SPEED = 255;

const int SERVO_POS_IDLE   = 160;  // relay off
const int SERVO_POS_ACTIVE = 130;  // relay on

const int FEEDER_SPEED = 240;

Servo myServo;
bool started = false;
int lastState = LOW;

void idle() {
  analogWrite(PWM_A, 0);
  delay(100);
  myServo.write(SERVO_POS_IDLE);
  digitalWrite(DIR_A, LOW);
  analogWrite(PWM_A, REVERSE_SPEED);
}

void onPulse() {
  analogWrite(PWM_A, 0);
  delay(100);
  myServo.write(SERVO_POS_ACTIVE);
  digitalWrite(DIR_A, HIGH);
  for (int i = 0; i <= FORWARD_SPEED; i++) {
    analogWrite(PWM_A, i);
    delay(5);
  }
  delay(4000);
  digitalWrite(RESPONSE_PIN, HIGH);
  delay(50);
  digitalWrite(RESPONSE_PIN, LOW);

  idle();
}

void startFeeder() {
  digitalWrite(DIR_FEEDER, HIGH);
  for (int i = 0; i <= FEEDER_SPEED; i++) {
    analogWrite(PWM_FEEDER, i);
    delay(5);
  }
}

void setup() {
  pinMode(PWM_A, OUTPUT);
  pinMode(DIR_A, OUTPUT);
  pinMode(PWM_FEEDER, OUTPUT);
  pinMode(DIR_FEEDER, OUTPUT);
  pinMode(SWITCH_PIN, INPUT); // Or use D0 with INPUT_PULLDOWN_16
  pinMode(RESPONSE_PIN, OUTPUT);

  analogWriteRange(255);
  analogWriteFreq(20000);

  myServo.attach(SERVO_PIN, 500, 2400);
}

void loop() {
  int state = digitalRead(SWITCH_PIN);

  // Trigger only on rising edge (LOW -> HIGH)
  if (state == HIGH && lastState == LOW) {
    if (started) {
      onPulse();
    } else {
      startFeeder();
      idle();
      started = true;
    }
    // Re-sync lastState after blocking delays so a long pulse doesn't re-trigger
    lastState = digitalRead(SWITCH_PIN);
  } else {
    lastState = state;
  }

  delay(2); // Poll every 2 ms to catch short pulses
}