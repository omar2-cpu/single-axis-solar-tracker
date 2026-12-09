# Single-Axis Solar Tracker

Arduino Uno project for Introduction to Computers (UR112), Innovation University.

| Signal | Pin |
| --- | --- |
| Left LDR voltage-divider output | A0 |
| Right LDR voltage-divider output | A1 |
| Servo signal | D9 |

Connect Arduino ground to servo supply ground. Use a supply rated for the servo.

Open SolarTracker/SolarTracker.ino in Arduino IDE, select Arduino Uno and the port, and upload with the Servo library installed. Observe the panel as you move a light source from one side to the other.

The sketch averages 15 readings per sensor, with 5 ms between samples. The servo starts at 90° and moves 1° per iteration when the absolute difference exceeds 70, within 0°–180°. The loop waits 100 ms after each comparison.
