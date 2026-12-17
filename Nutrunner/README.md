# M12 Nut Running Station

The M12 Nut Running Station is a mechanical assembly designed to automate the rotation and advancement of M12 nuts along threaded rods.

The design incorporates a motor-driven socket, an Oldham coupling, a spring-loaded indexing mechanism and an SG90 servo.

## Control

A NodeMCU with a motor shield runs `Nutrunner.ino`. The robot signals the station through the digital output `CabinetIO_0_DO1`, connected to the controller through an optocoupler. The signal switches the motor direction and the servo position.

The same controller also drives the motor of the [rod feeder](../Rodfeeder/README.md), which runs continuously.

## Documentation

The `docs/` directory contains:

- Dimensioned manufacturing drawings.
- Assembly drawings with an exploded view.
- Bill of materials (BOM).
- Hardware and spring specifications.

All dimensions are specified in millimetres.
