# Arduino Automatic Trash Can

A contactless automatic trash can prototype built using an Arduino Uno, an HC-SR04 ultrasonic distance sensor, and an SG90 micro servo motor.

## Components Used
- Arduino Uno
- HC-SR04 Ultrasonic Distance Sensor
- SG90 Micro Servo Motor
- Jumper wires and mechanical lid linkage
- USB cable (5V power supply and programming)

## Pin Connections

| Component | Component Pin | Arduino Uno Pin |
| :--- | :--- | :--- |
| **HC-SR04 Ultrasonic Sensor** | VCC | 5V |
| **HC-SR04 Ultrasonic Sensor** | GND | GND |
| **HC-SR04 Ultrasonic Sensor** | Trig | Digital Pin 9 |
| **HC-SR04 Ultrasonic Sensor** | Echo | Digital Pin 10 |
| **SG90 Micro Servo Motor** | VCC (Red) | 5V |
| **SG90 Micro Servo Motor** | GND (Brown) | GND |
| **SG90 Micro Servo Motor** | Signal (Orange) | Digital Pin 6 (PWM) |

*Note: The system is powered via 5V USB; the 5V and GND lines of the sensor and servo motor are connected to shared rails.*

## How It Works
1. The HC-SR04 sensor continuously measures the distance in front of the bin.
2. When the distance drops below **20 cm** *(filtering out erroneous `0` readings)*, the SG90 servo motor rotates to **90°** to open the lid via the mechanical linkage.
3. After staying open for approximately **3 seconds**, the servo returns to **0°** to close the lid.

## Setup
- The code can be uploaded directly to an **Arduino Uno** via the **Arduino IDE**.
- Uses only the built-in `Servo.h` library; no external library installation is required.

## Demo Video
https://github.com/user-attachments/assets/ce0df49c-460e-43d4-b515-4193699a047d

