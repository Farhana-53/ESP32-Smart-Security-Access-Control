# ESP32 Smart Security Access Control System

## Project Overview
This project is a simulated smart security access control system developed using an ESP32 in the Wokwi simulation environment. It demonstrates basic embedded security concepts through password-based authentication and alert mechanisms.

## Features
- Password-based access authentication.
- Three-attempt lockout mechanism.
- Green LED indication for successful authentication.
- Red LED indication for failed attempts.
- Buzzer alerts for security events.
- Secret PIN-based password recovery.

## Components Used
- ESP32
- Green LED (GPIO 2)
- Red LED (GPIO 5)
- Buzzer (GPIO 4)
- Wokwi simulation environment

## Technologies
- C++
- Arduino Framework
- ESP32
- Wokwi

## How It Works
The user enters a password to request access. Correct credentials trigger the green LED, while incorrect attempts activate the red LED and buzzer. After three failed attempts, the system activates a temporary lockout. A secret PIN recovery mechanism is also included.

## Simulation Note
This project was developed and tested as a software simulation in Wokwi. It is not a physical hardware deployment.

## Demo Credentials
The simulation uses example credentials for demonstration purposes. These are not intended for real-world security use.

## Author
Farhana
