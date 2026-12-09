# Single-Axis Solar Tracker

Introduction to Computers (UR112) · Innovation University

## Connections

| Signal | Arduino Uno pin |
|---|---|
| Left LDR voltage-divider output | A0 |
| Right LDR voltage-divider output | A1 |
| Servo signal | D9 |

Connect the servo supply ground to Arduino ground. Use a regulated supply suitable for the servo and observe its rated voltage. Mount the panel on the rotating support.

## Run

1. Extract the ZIP. Open SolarTracker/SolarTracker.ino in Arduino IDE.
2. Select Arduino Uno and its serial port. Install the Servo library if it is unavailable, then compile and upload.
3. Open Serial Monitor at 9600 baud to see A0, A1 and their difference.
4. Try light from the left and right, equal lighting and low light. Record the actual readings and movement.

## Control logic

The servo starts at 90 degrees and moves in 2-degree steps between 0 and 180. It holds position if the average reading is 100 or less, or if the absolute difference is 50 or less. The loop delays 30 ms between readings.
