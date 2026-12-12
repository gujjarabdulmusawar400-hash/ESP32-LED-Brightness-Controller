# ESP32 LED Brightness Controller

## Project Overview

This project demonstrates how to control LED brightness using an ESP32 microcontroller and PWM (Pulse Width Modulation).

Unlike normal digital output, which only turns an LED ON or OFF, PWM allows us to control the perceived brightness of an LED by adjusting its duty cycle.

The project was designed and tested using the Wokwi simulator.

## Wokwi Simulation

[Open ESP32 LED Brightness Controller](https://wokwi.com/projects/482965577018322945)

## Components Used

- ESP32 DevKit C V4
- Red LED
- 220Ω Resistor
- Jumper Wires
- Wokwi Simulator

## Circuit Connections

| Component | ESP32 GPIO |
|---|---|
| LED Anode (+) | GPIO 2 through 220Ω resistor |
| LED Cathode (-) | GND |

The 220Ω resistor is used to limit current and protect the LED.

## Working Principle

The ESP32 uses PWM (Pulse Width Modulation) to control LED brightness.

PWM rapidly switches the output between HIGH and LOW. By changing the ON-time percentage (duty cycle), we can control the perceived brightness of the LED.

### PWM Brightness Levels

| PWM Value (8-bit) | Duty Cycle | LED Brightness |
|---|---|---|
| 0 | 0% | OFF |
| 64 | 25% | Low |
| 128 | 50% | Medium |
| 192 | 75% | High |
| 255 | 100% | Maximum |

## Circuit Diagram

![ESP32 LED Brightness Controller Circuit](cirucit%205.png)

## Simulation Result

![ESP32 LED Brightness Controller Simulation](simulation%205.png)

## Programming Concepts Used

- C/C++ Programming
- ESP32 PWM
- Pulse Width Modulation (PWM)
- Duty Cycle
- PWM Frequency
- PWM Resolution
- `ledcAttach()`
- `ledcWrite()`
- `setup()` and `loop()`
- Variables and Functions

## Learning Outcomes

Through this project, I learned:

- The difference between digital output and PWM.
- How PWM controls LED brightness.
- How duty cycle affects LED brightness.
- How to configure PWM using `ledcAttach()`.
- How to control brightness using `ledcWrite()`.
- How to use 8-bit PWM resolution (0–255).

## Project Files

- `sketch.ino` — Main Arduino code
- `diagram.json` — Wokwi circuit configuration
- `cirucit 5.png` — Circuit diagram screenshot
- `simulation 5.png` — Simulation screenshot

## Author

Embedded Programming Project — ESP32 Series
