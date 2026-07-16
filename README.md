# IoT-Based-Virtual Home Automation System

## Overview

This project demonstrates a **virtual IoT-based home automation system** developed as part of an internship assignment. The system allows users to remotely control multiple household appliances through the **Blynk IoT platform**, with the hardware simulated using **Wokwi** and an **ESP32-C3** microcontroller.

Instead of relying on physical components, the project uses a virtual simulation environment to showcase how cloud-based IoT communication works. The ESP32-C3 connects to the Blynk Cloud over Wi-Fi, receives commands from the Blynk mobile application, and updates the state of virtual appliances represented by LEDs.

The project highlights the integration of embedded systems, cloud computing, and mobile applications to build a simple yet effective smart home automation solution.

---

## Features

* Remote control of six virtual home appliances
* Cloud-based communication using Blynk IoT
* ESP32-C3 firmware developed using the Arduino framework
* Real-time appliance control through the Blynk mobile application
* Fully simulated hardware using Wokwi
* Modular design that can be extended with additional appliances or sensors

---

## Virtual Appliances

The following appliances are implemented in the simulation:

| Appliance         | Virtual Pin |
| ----------------- | ----------- |
| Bedroom Light     | V0          |
| Bedroom Fan       | V1          |
| Air Conditioner   | V2          |
| Living Room Light | V3          |
| Kitchen Light     | V4          |
| Main Door Lock    | V5          |

Each appliance is controlled using a dedicated switch widget in the Blynk application.

---

## Technologies Used

* Arduino IDE
* ESP32-C3
* Blynk IoT Platform
* Wokwi Simulator
* Wi-Fi Communication

---

## Getting Started

### 1. Create a Blynk Template

1. Sign in to the Blynk Console.
2. Create a new template.
3. Select:

   * Hardware: **ESP32**
   * Connection Type: **Wi-Fi**
4. Create the following virtual datastreams:

| Name              | Virtual Pin |
| ----------------- | ----------- |
| Bedroom Light     | V0          |
| Bedroom Fan       | V1          |
| Air Conditioner   | V2          |
| Living Room Light | V3          |
| Kitchen Light     | V4          |
| Main Door Lock    | V5          |

After creating the device, copy the following credentials:

* Template ID
* Template Name
* Authentication Token

---

### 2. Configure the Firmware

Open the Arduino sketch and replace the placeholder values with your own credentials.

```cpp
#define BLYNK_TEMPLATE_ID "TMPL30TtG4XIK"
#define BLYNK_TEMPLATE_NAME "IoT Based Virtual Home Automation System"
#define BLYNK_AUTH_TOKEN "J6dFRI-y-xkiQ9Eebm_eOhqTvxn4VvOl"

#include <WiFi.h>
#include <WiFiClient.h>
#include <BlynkSimpleEsp32.h>

//wifi credentials
char ssid[] = "Wokwi-GUEST";
char pass[] = "";
```

---

### 3. Open the Project in Wokwi

1. Create a new ESP32-C3 project in Wokwi.
2. Copy the provided source code into `sketch.ino`.
3. Add the required project files.
4. Start the simulation.

The ESP32-C3 will connect to the Blynk Cloud and begin responding to commands from the mobile application.

---

## How It Works

1. The user toggles a switch in the Blynk mobile application.
2. The command is sent to the Blynk Cloud.
3. The ESP32-C3 receives the updated virtual pin value through Wi-Fi.
4. The firmware processes the command.
5. The corresponding GPIO output changes state.
6. The LED representing the appliance turns ON or OFF in the simulation.

This workflow closely reflects how a real IoT home automation system operates.

---

## Project Workflow

```
Blynk Mobile App
        │
        ▼
   Blynk Cloud
        │
        ▼
     ESP32-C3
        │
        ▼
Virtual Home Appliances
```

---

## Simulation Output

The simulation demonstrates the following operations:

* Switching the bedroom light ON and OFF
* Controlling the bedroom fan
* Operating the air conditioner
* Controlling the living room light
* Switching the kitchen light
* Locking and unlocking the main door

Each appliance responds in real time to commands received from the Blynk Cloud.

---

## Future Improvements

Possible enhancements include:

* Temperature and humidity monitoring
* Motion detection
* Energy consumption monitoring
* Appliance scheduling
* Voice assistant integration
* Notification support
* Deployment on physical ESP32-C3 hardware

---

## Conclusion

This project demonstrates the fundamentals of IoT-based home automation using a cloud-connected embedded system in a fully simulated environment. By combining the Blynk IoT platform with an ESP32-C3 and Wokwi, the project provides a practical understanding of remote device control, cloud communication, and embedded programming without requiring physical hardware.

The modular design also makes it easy to extend the project with additional sensors, automation logic, or real-world hardware in the future.
