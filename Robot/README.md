# Robot program

`wizard.rapid` is the RAPID program for the ABB YuMi IRB 14050. It runs the whole cell: the robot repeats one cycle indefinitely.

## Cycle

`main` calls `WizMain`, which loops forever:

1. Opens the gripper and moves to the screwing position.
2. `PickupNut`
3. `PlaceNut`
4. `PickupRod`
5. `ScrewScrewing`
6. `Dropoff`

## Procedures

| Procedure | Purpose |
| --- | --- |
| `PickupNut` | Turns the wrist, moves to the nut feeder and grips a nut. |
| `PlaceNut` | Places the nut in the nutrunner and releases it. |
| `PickupRod` | Moves to the rod feeder, grips a rod and turns the wrist back. |
| `ScrewScrewing` | Lowers the rod into the nutrunner and sets `CabinetIO_0_DO1` to start the screwing. Waits, then resets the signal and lifts the rod. |
| `Dropoff` | Moves to the drop-off point and releases the finished rod. |
| `OffsetX`, `OffsetY`, `OffsetZ` | Linear moves relative to the current position, by the value in `XOffset`, `YOffset` or `ZOffset`. Used for fine adjustment at each station. |
| `RotateJointRel` | Rotates one joint by a number of degrees relative to its current angle. Used for the wrist. |

## Positions

The `PERS robtarget` declarations at the top of the file are the taught positions. The program uses five of them as the starting point for each station:

- `BeforeNutPickup`
- `BeforePlaceNut`
- `BeforeRodPickup`
- `BeforeScrewing`
- `RodDropOff`

The final movement at each station is made with the offset procedures. The remaining targets are left over from earlier versions and are not used.
