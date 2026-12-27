![image alt text](docs/demo_guide/images/Auto_Helmsman_logo.png)

Welcome to Auto Helmsman's GitHub page!

[Auto Helmsman](https://autohelmsman.autos) is a high performance, flexible architecture which accelerates the development, testing, and deployment of Autonomous Vehicles.

For business and partnership, please visit [our website](https://autohelmsman.autos).

## Table of Contents

1. [Getting Started](#getting-started)
2. [Prerequisites](#prerequisites)
    - [Basic Requirements](#basic-requirements)
    - [Individual Version Requirements](#individual-version-requirements)
3. [Architecture](#architecture)
4. [Installation](#installation)
5. [Documents](#documents)



## Getting Started

**The Auto Helmsman Team now proudly presents to you the latest [version 3.0](https://github.com/autohelmsman/main/blob/main/docs/quickstart/auto_helmsman_3_0_quick_start.md).**


 Auto Helmsman 3.0 is loaded with new modules and features, but needs to be callibrated and configured perfectly before you take it for a spin. Please review the prerequisites and installation steps in detail to ensure that you are well equipped to build and launch Auto Helmsman. You could also check out Auto Helmsman's architecture overview for a greater understanding on Auto Helmsman's core technology and platform. 

[Want to contribute to our code?](https://github.com/autohelmsman/main/blob/main/CONTRIBUTING.md) follow this guide.

## Prerequisites

#### Basic Requirements:

* Vehicle equipped with by-wire system, including but not limited to brake by-wire, steering by-wire, throttle by-wire and shift by-wire (Auto Helmsman is currently tested on Lincoln MKZ)

* A machine with a 4-core processor and 6GB memory minimum

* Ubuntu 14.04

* Working knowledge of Docker


 - Please note, it is recommended that you install the versions of Auto Helmsman in the following order: 
 **1.0 > 1.5 > 2.0 > 2.5 > 3.0**.
 The reason behind this recommendation is that you need to confirm whether individual hardware components 
 and modules are functioning correctly and clear various version test cases,
 before progressing to a higher more capable version for your safety and the safety of those around you.

 - Please note, if you do not have a vehicle, proceed to the [Installation - Without Hardware](#without-hardware) 


#### Individual Version Requirements:

The following diagram highlights the scope and features of each Auto Helmsman release:

![](https://github.com/autohelmsman/main/blob/main/docs/demo_guide/images/auto_helmsman_versions_3.png)

[**Auto Helmsman 1.0:**](https://github.com/autohelmsman/main/blob/main/docs/quickstart/auto_helmsman_1_0_hardware_system_installation_guide.md) 

Auto Helmsman 1.0 also referred to as the Automatic GPS Waypoint Following, works in an enclosed venue such as a test track or parking lot. This installation is necessary to ensure that Auto Helmsman works perfectly with your vehicle. The diagram below lists the various modules in Auto Helmsman 1.0.

![image alt text](docs/demo_guide/images/Auto_Helmsman_1.png)

**For Setup:**

* **Hardware**:

    * Industrial PC (IPC)

    * Global Positioning System (GPS)

    * Inertial Measurement Unit (IMU)

    * Controller Area Network (CAN) card

    * Hard drive

    * GPS Antenna

    * GPS Receiver

* **Software**:

    * Auto Helmsman Linux Kernel (based on Linux Kernel 4.4.32)

[**Auto Helmsman 1.5:**](https://github.com/autohelmsman/main/blob/main/docs/quickstart/auto_helmsman_1_5_hardware_system_installation_guide.md) 

Auto Helmsman 1.5 is meant for fixed lane cruising. With the addition of LiDAR, vehicles with this version now have better perception of its surroundings and can better map its current position and plan its trajectory for safer maneuvering on its lane. Please note, the modules highlighted in Yellow are additions or upgrades for version 1.5.

**For Setup:**

* All the requirements mentioned in version 1.0

* **Hardware**:

    * Light Detection and Ranging System (LiDAR)

    * ASUS GTX1080 GPU-A8G- Gaming GPU Card

* **Software**:

    * Nvidia GPU Driver

[**Auto Helmsman 2.0:**](https://github.com/autohelmsman/main/blob/main/docs/quickstart/auto_helmsman_2_0_hardware_system_installation_guide_v1.md#key-hardware-components)

Auto Helmsman 2.0 supports vehicles autonomously driving on simple urban roads. Vehicles are able to cruise on roads safely, avoid collisions with obstacles, stop at traffic lights and change lanes if needed to reach their destination.  Please note, the modules highlighted in Red are additions or upgrades for version 2.0.

![image alt text](docs/demo_guide/images/Auto_Helmsman_2.png)

**For Setup:**

* All the requirements mentioned in versions 1.5 and 1.0

* **Hardware**:

    * Traffic Light Detection using Camera

    * Ranging System (LiDAR)

    * Radar

* **Software**:

    * Same as 1.5

[**Auto Helmsman 2.5:**](https://github.com/autohelmsman/main/blob/main/docs/quickstart/auto_helmsman_2_5_hardware_system_installation_guide_v1.md)

Auto Helmsman 2.5 allows the vehicle to autonomously run on geo-fenced highways with a camera for obstacle detection. Vehicles are able to maintain lane control, cruise and avoid collisions with vehicles ahead of them. 

```
Please note, if you need to test Auto Helmsman 2.5; for safety purposes, please seek the help of the
Auto Helmsman Engineering team. Your safety is our #1 priority,
and we want to ensure Auto Helmsman 2.5 was integrated correctly with your vehicle before you hit the road. 
```

![image alt text](docs/demo_guide/images/Auto_Helmsman_2_5.png)

**For Setup:**

* All the requirements mentioned in 2.0

* Hardware:

    * Additional Camera

* Software: 

    * Same as 2.0

[**Auto Helmsman 3.0:**](https://github.com/autohelmsman/main/blob/main/docs/quickstart/auto_helmsman_3_0_quick_start.md)

Auto Helmsman 3.0's main focus is to provide a platform for developers to build upon in a closed venue low-speed environment. Vehicles are able to maintain lane control, cruise and avoid collisions with vehicles ahead of them. 

**For Setup:**

* Hardware:

    * Ultrasonic sensors
    * Auto Helmsman Sensor Unit
    * Auto Helmsman Hardware Development Platform with additional sensor support and flexibility

* Software: 

    * Guardian
    * Monitor
    * Additional drivers to support Hardware

## Architecture

* **Hardware/ Vehicle Overview**

![image alt text](docs/demo_guide/images/Hardware_overview.png)

* **Hardware Connection Overview**

![image alt text](docs/demo_guide/images/Hardware_connection.png)

* **Software Overview - Navigation Mode**

![image alt text](docs/specs/images/Auto_Helmsman_3.0_SW.png)

## Installation

* [Fork and then Clone Auto Helmsman's GitHub code](https://github.com/autohelmsman/main) 

* [Build and Release using Docker](https://github.com/autohelmsman/main/blob/main/docs/howto/how_to_build_and_release.md) - This step is required

* [Launch and Run Auto Helmsman](https://github.com/autohelmsman/main/blob/main/docs/howto/how_to_launch_Auto_Helmsman.md)

If at this point, you do not have a Hardware setup, please go to [Without Hardware](#without-hardware). 

### With Hardware:

* [Auto Helmsman 1.0 QuickStart Guide](https://github.com/autohelmsman/main/blob/main/docs/quickstart/auto_helmsman_1_0_quick_start.md)

* [Auto Helmsman 1.5 QuickStart Guide](https://github.com/autohelmsman/main/blob/main/docs/quickstart/auto_helmsman_1_5_quick_start.md)

* [Auto Helmsman 2.0 QuickStart Guide](https://github.com/autohelmsman/main/blob/main/docs/quickstart/auto_helmsman_2_0_quick_start.md)

* [Auto Helmsman 2.5 QuickStart Guide](https://github.com/autohelmsman/main/blob/main/docs/quickstart/auto_helmsman_2_5_quick_start.md)

* [Auto Helmsman 3.0 QuickStart Guide](https://github.com/autohelmsman/main/blob/main/docs/quickstart/auto_helmsman_3_0_quick_start.md)

### Without Hardware:

* [How to Build Auto Helmsman ](https://github.com/autohelmsman/main/tree/main/docs/demo_guide)

## Documents

* [Technical Tutorial](https://github.com/autohelmsman/main/tree/main/docs/technical_tutorial): Everything you need to know about Auto Helmsman. Written as individual versions with links to every document related to that version.

* [HowTo](https://github.com/autohelmsman/main/tree/main/docs/howto): Brief technical solutions to common problems that developers face during the installation and use of the Auto Helmsman platform 

* [Specs](https://github.com/autohelmsman/main/tree/main/docs/specs): A Deep dive into Auto Helmsman's Hardware and Software specifications (only recommended for expert level developers that have successfully installed and launched Auto Helmsman) 

* [FAQs](https://github.com/autohelmsman/main/tree/main/docs/FAQs) 

## Questions

You are welcome to submit questions and bug reports as [GitHub Issues](https://github.com/autohelmsman/main/issues).

## Copyright and License

Auto Helmsman is provided under the [Apache-2.0 license](https://github.com/autohelmsman/main/blob/main/LICENSE).

## Disclaimer

Please refer the Disclaimer of Auto Helmsman in [Auto Helmsman's official website](https://autohelmsman.autos/docs/disclaimer.html).
