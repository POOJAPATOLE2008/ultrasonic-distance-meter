# Ultrasonic Distance Meter

This project measures the distance of an object without touching it. It uses an HC-SR04 ultrasonic sensor with an Arduino Uno. The measured distance is shown on a 16x2 LCD display and can also be viewed in the Serial Monitor.

## About the Project

This is a college group mini-project from the Department of Automobile Engineering. It demonstrates how an ultrasonic sensor can be connected to a microcontroller and used for distance measurement.

The project works on the time-of-flight principle. The sensor sends ultrasonic waves and measures the time taken for the waves to return after hitting an object.

**Components used:** Arduino Uno, HC-SR04 ultrasonic sensor, 16x2 LCD with I2C module, breadboard and jumper wires.

## Main Features

- Measures distance without physical contact.
- Displays the distance in centimetres on the LCD.
- Shows readings in the Arduino Serial Monitor.
- Updates the reading continuously.
- Displays an out-of-range message when a valid reading is not received.

## Components Required

| Component | Use |
|---|---|
| Arduino Uno | Controls the sensor and LCD |
| HC-SR04 ultrasonic sensor | Measures the distance |
| 16x2 LCD with I2C module | Displays the reading |
| Breadboard and jumper wires | Circuit connections |
| USB cable / 5V supply | Power and code upload |

## Software Required

- Arduino IDE 2.x
- Wire library (included with Arduino IDE)
- LiquidCrystal_I2C library

## Circuit Connections

| Module pin | Arduino Uno pin |
|---|---|
| HC-SR04 VCC | 5V |
| HC-SR04 GND | GND |
| HC-SR04 Trig | D9 |
| HC-SR04 Echo | D10 |
| LCD VCC | 5V |
| LCD GND | GND |
| LCD SDA | A4 |
| LCD SCL | A5 |

Disconnect the power supply before changing any connections.

## How It Works

1. The Arduino sends a 10 microsecond pulse to the Trig pin.
2. The HC-SR04 sends ultrasonic waves towards the object.
3. The waves reflect from the object and return to the sensor.
4. The Echo pin remains HIGH for the time taken by the waves to travel to the object and back.
5. The Arduino measures this time, calculates the distance and displays the result.

## Distance Calculation

The distance is calculated using the following formula:

```text
Distance (cm) = Echo time (microseconds) x 0.0343 / 2
```

The speed of sound used in the calculation is approximately 0.0343 cm per microsecond at 20°C. The value is divided by 2 because the sound travels to the object and then returns to the sensor.

For example, an echo time of 5831 microseconds gives a distance of approximately 100 cm.

## Installation and Setup

1. Download or clone this repository.
2. Install the Arduino IDE.
3. Open Library Manager and install the **LiquidCrystal I2C** library (Frank de Brabander).
4. Connect the components according to the circuit connections given above.
5. Open the `UltrasonicDistanceMeter.ino` file.

## How to Run

1. Connect the Arduino Uno to the computer using a USB cable.
2. In Arduino IDE, select **Tools > Board > Arduino Uno**.
3. Select the correct COM port.
4. Upload the code to the Arduino.
5. Place an object in front of the ultrasonic sensor.
6. Check the distance on the LCD or open the Serial Monitor and set the baud rate to **9600**.

If the LCD does not show any text, adjust the contrast potentiometer on the I2C module. If required, check the I2C address in the code. Common addresses are `0x27` and `0x3F`.

## Code Explanation

| Part | Function |
|---|---|
| `setup()` | Sets the pin modes and starts the LCD and Serial Monitor |
| Trigger sequence | Sends the pulse to start a measurement |
| `pulseIn()` | Measures the duration of the Echo pulse |
| Range check | Checks whether the measured value is within the sensor's range |
| Output | Displays the distance on the LCD and Serial Monitor |

The code includes an echo timeout and a range check. This version should be tested on the actual hardware before use.

## Test Results

The following readings were recorded in the project report using a flat cardboard target.

| Actual distance (cm) | LCD reading (cm) | Absolute error (cm) |
|---:|---:|---:|
| 5 | 4.22 | 0.78 |
| 10 | 9.83 | 0.17 |
| 15 | 14.60 | 0.40 |
| 20 | 19.89 | 0.11 |

## Applications

- Vehicle parking assistance
- Obstacle detection in robots
- Water tank level measurement
- Short-distance measurement in labs and workshops

## Limitations

- Temperature changes can affect the accuracy of the readings.
- Soft or angled surfaces may not reflect the sound properly.
- Objects outside the sensor's detection angle may not be detected.
- The sensor cannot measure distances below approximately 2 cm.
- This setup is not suitable for high-speed vehicle applications.

## Future Improvements

- Add a buzzer to alert when an object is too close.
- Add temperature compensation for better accuracy.
- Use averaging to make readings more stable.
- Add more sensors to cover a wider area.
- Add wireless monitoring and data logging.
- Test the sensor on a small robot for obstacle avoidance.

## Learning Outcomes

Through this project, we learned about:

- Time-of-flight distance measurement
- Interfacing an ultrasonic sensor with Arduino
- I2C communication with an LCD
- Testing and troubleshooting an electronic prototype

## Project Details

**Project:** Group mini-project  
**Department:** Automobile Engineering  
**College:** Dhole Patil College of Engineering, Pune  
**Academic Year:** 2026–27  
**Class:** S.E.  
**University:** Savitribai Phule Pune University  

**Team Members:** Pooja Patole, Khushi Tiwari, Turya Kurekar and Rituja Patil  
**Project Guide:** Prof. Sayali Patil

## Topics

`Arduino` `Arduino Uno` `HC-SR04` `Ultrasonic Sensor` `Distance Measurement` `I2C LCD` `Embedded Systems` `Automobile Engineering`
