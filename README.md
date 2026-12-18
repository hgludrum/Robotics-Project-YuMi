# Robotics-Project-YuMi

A fully automated cell that screws nuts onto threaded rods. The project was carried out for Hitachi Energy using an ABB YuMi IRB 14050.

The cell produces about 3 finished threaded rods per minute and positions the nut at about 40 mm ± 1 mm.

## Goal

The cell shall automatically pick up a threaded rod and screw a nut onto it until the nut is in the correct position.

The position is **40 mm ± 2 mm from the end of the threaded rod to the nearest face of the nut**.

## Project team

Jonathan, Gustav, Ludvig, Oscar and Raina. The original division of responsibilities and the risk analysis are in the [project plan](PROJEKTPLAN.md) (in Swedish).

## Subsystems and status


| Subsystem | Function | Status | Work by |
| --- | --- | --- | --- |
| [Rod feeder](Rodfeeder/README.md) | Feeds one threaded rod at a time | Done | Jonathan |
| [Nut feeder](Nutfeeder/README.md) | Feeds one nut at a time | Done | Raina, (Jonathan) |
| [Nutrunner](Nutrunner/README.md) | Screws the nut to the correct position | Done | Jonathan |
| Robot (YuMi IRB 14050) | Handles material between the stations and controls the workflow | Done | Ludvig, Oscar |
| Electronics | Electrical connections, power system and communication | Done | Ludvig, Oscar |


## Workflow

The robot repeats the following cycle:

1. Picks up a nut at the nut feeder.
2. Places the nut in the nutrunner.
3. Picks up a threaded rod at the rod feeder.
4. Takes the rod to the nutrunner and signals through the digital output `CabinetIO_0_DO1`. The nutrunner then switches motor direction and servo position while the nut is screwed on.
5. Places the finished threaded rod at the drop-off point.

## Project structure

```
.
├── Nutfeeder               Nut feeder
│   ├── cad                 CAD model (STEP)
│   ├── docs                Drawings (PDF), NF-000 to NF-303
│   └── README.md
├── Nutrunner               Nutrunner
│   ├── cad                 CAD model (STEP)
│   ├── docs                Drawings (PDF), NR-000 to NR-501
│   ├── Nutrunner.ino       Arduino code (nutrunner and rod feeder)
│   └── README.md
├── Robot
│   ├── wizard.rapid        RAPID program for the YuMi
│   └── README.md
├── Rodfeeder               Rod feeder
│   ├── cad                 CAD model (STEP)
│   ├── docs                Drawings (PDF), RF-00 to RF-13
│   └── README.md
├── PROJEKTPLAN.md          Original project plan (Swedish)
└── README.md
```
