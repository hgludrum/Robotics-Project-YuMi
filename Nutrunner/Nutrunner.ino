#include <Servo.h>

#define PWM_A      5    // GPIO5  (D1) - speed for motor A
#define DIR_A      0    // GPIO0  (D3) - direction for motor A
#define PWM_FEEDER  4   // GPIO4  (D2) - speed for feeder motor (Motor B)
#define DIR_FEEDER  2   // GPIO2  (D4) - direction for feeder motor (Motor B)
#define SERVO_PIN  14   // GPIO14 (D5) - servo signal
#define SWITCH_PIN 12   // GPIO12 (D6) - optocoupler to GND

const int FORWARD_SPEED = 255;
const int REVERSE_SPEED = 255;

const int SERVO_POS_IDLE   = 160;  // relay off
const int SERVO_POS_ACTIVE = 130;  // relay on
const int FEEDER_SPEED = 255;

Servo myServo;
int lastState = -1;

void applyState(int state) {
  analogWrite(PWM_A, 0);
  delay(100);

  if (state == LOW) {
    myServo.write(SERVO_POS_IDLE);
    digitalWrite(DIR_A, LOW);
    analogWrite(PWM_A, FORWARD_SPEED);
  } else {
    myServo.write(SERVO_POS_ACTIVE);
    digitalWrite(DIR_A, HIGH);
    analogWrite(PWM_A, REVERSE_SPEED); 
  }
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
  pinMode(SWITCH_PIN, INPUT);
  analogWriteRange(255);
  analogWriteFreq(20000);

  myServo.attach(SERVO_PIN, 500, 2400);

  startFeeder();
}

void loop() {
  int state = digitalRead(SWITCH_PIN);

  if (state != lastState) {
    delay(50);                           // debounce (relay contacts bounce)
    state = digitalRead(SWITCH_PIN);
    if (state != lastState) {
      applyState(state);
      lastState = state;
    }
  }

  delay(10);
}
