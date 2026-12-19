# Arduino-IR-Sensor-LED-Control

Arduino IR Sensor-Based LED Control System using an IR sensor and LED. Demonstrates object detection and digital output control using Arduino Uno.

## Project Description

This project demonstrates a simple object detection system using an IR sensor connected to an Arduino Uno.

The IR sensor detects the presence of an object and sends a digital signal to the Arduino. Based on the sensor output, the Arduino controls an LED.

When an object is detected, the LED turns ON. When no object is detected, the LED turns OFF.

The project uses `digitalRead()`, `digitalWrite()`, `if`, `else`, and `delay()` functions.

## Components Required

- Arduino Uno
- IR Sensor Module
- 1 LED
- 1 × 220Ω Resistor
- Breadboard
- Jumper Wires

## Pin Configuration

| **Component** | **Arduino Pin** |
| ------------- | --------------- |
| IR Sensor OUT | D4              |
| LED           | D8              |
| IR Sensor VCC | 5V              |
| IR Sensor GND | GND             |

## Working Principle

**Object Detection:**

- The IR sensor is connected to digital pin 4.
- The Arduino reads the sensor output using `digitalRead()`.
- When an object is detected, the IR sensor sends a LOW signal.
- The Arduino checks whether the sensor output is LOW.

**LED Control:**

**When an Object Is Detected:**

- The sensor output becomes LOW.
- The `if` condition becomes true.
- The LED connected to pin 8 turns ON using `digitalWrite(LED, HIGH)`.

**When No Object Is Detected:**

- The sensor output becomes HIGH.
- The `else` condition executes.
- The LED turns OFF using `digitalWrite(LED, LOW)`.

The process repeats continuously to detect objects and control the LED.

## Arduino Code

```cpp
#define IR 4
#define LED 8

void setup() {
  pinMode(IR, INPUT);
  pinMode(LED, OUTPUT);
}

void loop() {
  int ir = digitalRead(IR);

  if (ir == LOW) {
    digitalWrite(LED, HIGH);
  }
  else {
    digitalWrite(LED, LOW);
  }

  delay(1000);
}
```

## Output

The LED responds to the IR sensor based on object detection.

| **IR Sensor Condition** | **Sensor Output** | **LED Status** |
| ----------------------- | ----------------- | -------------- |
| Object Detected         | LOW               | ON             |
| No Object Detected      | HIGH              | OFF            |

*Note: This example assumes an active-LOW IR sensor module. Actual detection depends on the sensor module and its adjustment.*

## Timing

- Sensor Reading Interval: 1000 milliseconds (1 second).
- LED Response: Based on the IR sensor output.
- Arduino continuously checks the sensor condition.

## Learning Outcomes

- Understanding IR sensor interfacing.
- Learning how IR sensors detect nearby objects.
- Understanding digital input pins.
- Learning how to read digital signals using `digitalRead()`.
- Understanding LED interfacing with Arduino.
- Learning digital output control using `digitalWrite()`.
- Understanding conditional statements (`if` and `else`).
