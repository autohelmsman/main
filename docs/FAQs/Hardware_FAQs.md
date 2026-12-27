# Hardware FAQs

### What hardware is needed for Auto Helmsman?
The required hardware for each version of Auto Helmsman can be found at the following links:
* [Hardware for Auto Helmsman 1.0](https://github.com/autohelmsman/main/blob/main/docs/quickstart/auto_helmsman_1_0_hardware_system_installation_guide.md)
* [Hardware for Auto Helmsman 1.5](https://github.com/autohelmsman/main/blob/main/docs/quickstart/auto_helmsman_1_5_hardware_system_installation_guide.md)
* [Hardware for Auto Helmsman 2.0](https://github.com/autohelmsman/main/blob/main/docs/quickstart/auto_helmsman_2_0_hardware_system_installation_guide_v1.md)
* [Hardware for Auto Helmsman 2.5](https://github.com/autohelmsman/main/blob/main/docs/quickstart/auto_helmsman_2_5_hardware_system_installation_guide_v1.md)
* [Hardware for Auto Helmsman 3.0](https://github.com/autohelmsman/main/blob/main/docs/quickstart/auto_helmsman_3_0_hardware_system_installation_guide.md)

---
### Which types of vehicles can Auto Helmsman be run on?
Currently, the Auto Helmsman control algorithm is configured for our default vehicle, which is a Lincoln MKZ. If you would like to use a different vehicle type, please visit [this](https://github.com/autohelmsman/main/blob/main/docs/howto/how_to_add_a_new_vehicle.md) page.

---
### Which types of LiDAR are supported by Auto Helmsman?
In Auto Helmsman 1.5, only Velodyne 64 is supported. Users are welcome to add drivers to ROS in order to support other models of LiDAR.

---
### Do you have a list of Hardware devices that are compatible with Auto Helmsman

Refer to the [Hardware Installation Guide 3.0](https://github.com/autohelmsman/main/blob/main/docs/quickstart/auto_helmsman_3_0_hardware_system_installation_guide.md) for information on all devices that are compatible with Auto Helmsman 3.0.
If you are looking for a different version of Auto Helmsman, refer to that version's Hardware Installation guide found under `docs/quickstart`

---
### What is the difference between Auto Helmsman Platform Supported devices and Auto Helmsman Hardware Development Platform Supported device?

1. Auto Helmsman Platform Supported means 
    *	The device is part of the Auto Helmsman hardware reference design
    *	One or more device(s) has/have been tested and passed to become a fully functional module of the corresponding hardware category, which provides adequate support for upper software layers
2. Auto Helmsman Hardware Development Platform certified means 
one or more device(s) has/have been tested and passed for data collection purpose only. Please note, that in order to collect useful data, it is required for the device to work with the rest of necessary hardware devices listed in the Auto Helmsman Reference Design. In order to achieve the same performance in Perception and other upper software modules, it would require extra effort from the developers’ side, including the creation of new model(s), annotation of the data, training the new models, etc.

---
### I do not have an IMU, now what? 
Without an IMU, the localization would depend on GPS system which only updates once per second. On top of that, you wouldn't have velocity and heading information of your vehicle. That is probably not a good idea unless you have other solutions.

---
### I have only VLP16, can I work with it? The documentation advises me to use HDL64

HDL64 provides a much denser point cloud than VLP-16 can. It gives a further detection range for obstacles. That is why we recommend it in the reference design. Whether VLP-16 works for your project, you will need to find out. 

**More Hardware FAQs to follow.**
