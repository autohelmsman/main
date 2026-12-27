### **This document applies to vehicles numbered Cool High 2019001 to 2019016**

**If the number on your vehicle's nameplate is between Cool High 2019017 and 2019046, please refer to the document "Cool High Chassis Quick_Start_V02"**

The vehicle number is on the nameplate on the side of the vehicle body, as shown:

![mingpai](../images/quick_start/mingpai.jpg)

# **Quick introduction**

Thank you for choosing the autonomous driving kit jointly released by Google Auto Helmsman and Cool High Technology, a software and hardware platform for autonomous driving development built for developers. The kit combines a fully drive-by-wire chassis with a highly extensible hardware platform, carries a multi-sensor suite, is designed around multiple redundant safety mechanisms, and comes with ongoing development resources. It helps you integrate hardware easily, lowers the barrier to autonomous driving, and speeds up your research and development. This quick start is intended to help you quickly understand the components of the Auto Helmsman kit and the precautions for using it, so that you can stay safe and extend the service life of the kit. If you run into problems or have suggestions for us, you are welcome to join the discussion in the Auto Helmsman developer community group or leave your comments on the Auto Helmsman developer kit page. Thank you.

**Note: this document applies to Cool High chassis with vehicle numbers 01 to 14!!!**

# **1. Overview of the vehicle structure**

This product consists of two main parts, the chassis and the vehicle body, as shown below:
 ![Vehicles_1](../images/quick_start/Vehicles_1.png)

Right rear view of the complete vehicle: ① vehicle body ② chassis

The chassis contains the following components. Its structure is shown below:
![Chassis](../images/quick_start/Chassis.png)

The structure of the upper vehicle body is shown below:
![Vehicles_2](../images/quick_start/Vehicles_2.png)

The fully assembled vehicle is shown below:

![Vehicles_3](../images/quick_start/Vehicles_3.png) 

Note: the figure below shows the chassis CAN cable and the chassis upgrade port. The thin cable is the chassis CAN cable, which connects to IPC CAN0. The thick cable is the upgrade port for the low-level software. It is rarely used and will be made available when a version upgrade is needed. Be careful not to mix them up when wiring.  

  ![CanLine_1](../images/quick_start/CanLine_1.png)           

![CanLine_2](../images/quick_start/CanLine_2.png) 

# **2. Battery**

## **2.1 Introduction**

This product uses a modular lithium battery pack, which has two operating panels, one on the front and one on the side. The layout is shown below:

![battery_1](../images/quick_start/battery_1.png)

The battery box switch is on when horizontal and off when vertical.

## **2.2 Installation and removal**

The battery pack is installed inside the access opening on the right side of the chassis. Install it as follows:
1) Make sure the vehicle is parked in a safe place, the whole vehicle is powered off, and the battery switch is in the off position;

![battery_2](../images/quick_start/battery_2.png) 

2) Remove the two bolts marked with red boxes in the figure below, remove the battery retaining plate, and place the battery pack into the access opening;

![battery_3](../images/quick_start/battery_3.png) 

3) Connect the cables securely to the corresponding high-voltage discharge socket and low-voltage communication socket;

![battery_4](../images/quick_start/battery_4.png)  

4) Reinstall the two bolts and make sure the battery retaining plate does not wobble.

![battery_3](../images/quick_start/battery_3.png) 

 To remove the battery pack, follow similar steps.

* Warning: only perform these operations when the whole vehicle is powered off and the battery switch is off.
* Warning: do not use battery packs of other models or brands without authorization, as this may create safety risks.
* Warning: do not continue to use a battery that is damaged or faulty. Doing so may damage the battery or cause injury or death.
* Warning: dispose of faulty or end-of-life batteries properly and in compliance with local regulations. Failure to do so may cause serious environmental pollution.

## **2.3 Charging method and precautions**   

There are two different models of battery charger, and the charging sequence differs slightly between them. Their performance and charging efficiency are exactly the same, and both show a green light when charging is complete. Which of the two chargers is shipped is random.

Charge the battery according to the following procedure:

**Charging method 1:**

1) First remove the battery from the chassis following the procedure in section 3.2 of this manual;

2) Make sure the battery switch is in the off position;
![battery_5](../images/quick_start/battery_5.jpg)

3) Connect the power cable to the battery pack and plug it into the power outlet;
![battery_6](../images/quick_start/battery_6.jpg)

4) Turn the battery switch to the on position. Charging starts and the charging indicator lights up;
![battery_7](../images/quick_start/battery_7.jpg)

5) When charging is complete, the indicator turns green. Turn the battery switch to the off position, then disconnect the power cable.

**Charging method 2:**

1) First remove the battery from the chassis following the procedure in section 3.2 of this manual;

2) Connect the power cable to the battery pack, then turn the battery switch to the on position;
![battery_6](../images/quick_start/battery_9.jpg)

3) Plug the power cable into a 220V power outlet. Charging starts and the charging indicator lights up;
![battery_9](../images/quick_start/battery_8.jpg)

4) When charging is complete, the 100% indicator turns green. Disconnect the power cable, then turn the battery switch to the off position.

* Warning: never touch the output ports of the battery pack while charging!
* Warning: never charge the battery pack while it is supplying power!
* Warning: only charge the battery with the original matching charger. Otherwise there is a risk of damage or fire!
* Warning: to ensure safe operation and preserve battery life, the ECU sets the discharge cutoff at 10% SOC. Do not continue to use the vehicle when the charge is below 10%. For normal testing, we recommend powering off and charging when the charge falls below 20%.
* Warning: the battery must be removed as described in section 3.2, Battery installation and removal, before charging. Never charge the battery while it is in the vehicle.

## **2.4 Powering on and off**

Before powering on or off, make sure the vehicle is parked in a safe place and press the emergency stop switch.
![Emergency stop_1](../images/quick_start/Emergency_stop_1.png)

**1) Powering on**

Install the battery pack into the chassis access opening as instructed in 3-2;
Turn the battery switch to the on position;

![poweron_1](../images/quick_start/poweron_1.jpg)

Pull up the main power switch on the left side of the chassis to power on the whole vehicle.

![poweron_2](../images/quick_start/poweron_2.jpg)

**2) Powering off**

Pull down the main power switch on the left side of the chassis
![poweroff_1](../images/quick_start/poweroff_1.png)

Turn the battery switch to the off position to finish powering off the whole vehicle.

![poweroff_2](../images/quick_start/poweroff_2.jpg)

# **3. Remote controller and precautions**

## **3.1 Introduction to the remote controller**

![remote control_1](../images/quick_start/remote_control_1.jpg)

![remote control_2](../images/quick_start/remote_control_2.png)

The remote controller is powered by 8 AA batteries and has the following controls:

* Power switch: power
* Left/right joystick
* Forward/backward joystick: forward gear/reverse gear
* Electronic lock switch: B
* Emergency stop switches: A/D
* Gentle brake switch: H
* Debug switch: G. In normal use it stays in the lowest position by default. Flipping it up puts the remote controller into debug mode, which interferes with normal use.

Note: C/E/F are currently unassigned, and G is the debug channel switch. When operating the remote controller, switches C/E/F/G should be down (off) by default.
* Warning: for safety, make sure all switches are off before turning on the remote controller.
* Warning: turn off the remote controller's power switch before replacing the batteries to avoid danger.
* Warning: when operating the forward/backward joystick, moving it in the opposite direction brakes the vehicle but also changes gear (D/R), which can easily make the vehicle move in the opposite direction. During normal testing or data collection, hold the joystick steady and use the gentle brake switch to brake. In dangerous situations, turn on the A/D emergency stop on the remote controller.
* Warning: we recommend removing the batteries if the remote controller will not be used for a long time. When replacing the batteries, carefully identify the positive and negative pins of the connector. Instead of the 8 AA batteries, you can also fit a suitable 12V rechargeable battery yourself.
* Warning: when the remote controller's batteries are low, its screen flickers between dim and bright. In this state the remote controller may lag or fail to respond, so replace the batteries promptly.

## **3.2 Turning on and off**

Turning on:

1) Turn on the remote controller's power

![remote control_3](../images/quick_start/remote_control_3.png) 

2) Turn on the electronic lock switch 

![remote control_4](../images/quick_start/remote_control_4.png)  

Turning off:

1) First turn off the electronic lock switch

![remote control_5](../images/quick_start/remote_control_5.png) 

2) Turn off the remote controller's power

![remote control_6](../images/quick_start/remote_control_6.png) 
* Tip: the chassis has an automatic protection function that detects loss of the remote controller signal. If the chassis finds that the signal was lost while the electronic lock was still on, it brakes automatically. If you turn off the remote controller's power before turning off the electronic lock, the chassis will take this as a loss of signal and will also trigger the automatic braking protection.
* Warning: to extend the life of the hydraulic disc brakes, avoid leaving them engaged when parking for a long time.

## **3.3 Electronic lock**

The electronic lock is the second-level switch of the remote controller. The chassis accepts control from the remote controller only when the electronic lock switch is on. Likewise, if the vehicle is running in autonomous driving mode and you want to take over control with the remote controller, you must first turn on the electronic lock switch, otherwise the takeover will fail.

## **3.4 Emergency stop**

The vehicle's emergency stop is controlled by two emergency stop switches in series. When the electronic lock switch is on, turning on either of these two switches triggers an emergency stop.
Tip: when an emergency stop is triggered, forward and backward control of the chassis is disabled. The brakes are released, and the operator can control the vehicle, only when both emergency stop switches are off.

## **3.5 Steering and driving**

Steering and driving are controlled by the two joysticks in the middle of the controller. When the electronic lock switch is on, the left joystick controls the steering direction and the right joystick controls forward and backward movement.
Tip: the joysticks return to center automatically. When you release the steering joystick, the chassis steering straightens automatically. When you release the forward/backward joystick, the chassis stops moving.

* Warning: for safety, do not move the joysticks back and forth during manual takeover, to avoid sudden braking, sudden steering, or other potentially dangerous situations.

## **3.6 Remote controller safety mechanism**

For your safety, be sure to familiarize yourself with all remote controller operations before entering autonomous driving mode, especially the use of the emergency stop function, and verify the remote controller operations each time before entering autonomous driving mode. For your safety, we have defined absolute priority for the remote controller at the industrial PC and low-level ECU protocol layers. In any state of platform movement (make sure the remote controller is sufficiently charged before each run), the platform enters manual takeover mode as soon as the remote controller is powered on and the electronic lock is pushed up, safeguarding your tests.

## **3.7 Tips for operating the remote controller safely**

1) Before turning on the remote controller's power, make sure all buttons are down (off). After the remote controller has started, twist to release the vehicle's emergency stop button, then turn on the electronic lock switch to take over;

2) After entering remote control mode, test the vehicle by checking each function key in turn. Use the remote controller to control the vehicle only after confirming that everything works correctly;

3) When starting the vehicle with the remote controller, do not push the joystick to its limit in one go, to avoid danger. Push the joystick slowly, adjust it as appropriate once the vehicle has started moving slowly, and watch the surroundings at all times. In a dangerous situation, promptly take over with the remote controller's emergency stop or press the emergency stop knob on the vehicle. Also, operate the left/right steering joystick and the forward/backward joystick with care to avoid steering, accelerating, or braking too sharply;

4) When the remote controller's batteries are low, its screen flickers between dim and bright. In this state, control of the vehicle may lag or fail to respond, so replace the batteries promptly;

5) If the remote controller seems abnormal during operation, stop the vehicle immediately. In an emergency, immediately use the emergency brake button to stop;

6) Make it a habit to turn on the emergency stop switches (A/D) when stopping temporarily. When parking for a long time, press the emergency stop button on the vehicle;

7) For safety, everyone should carefully read the relevant instructions and precautions before operating the remote controller. Do not hand the remote controller to people who are unfamiliar with its operation, to avoid danger. 

8) Before leaving remote control mode, make sure the vehicle has come to a complete stop;

9) This development kit has no ABS (anti-lock braking system). If the wheels lock up during calibration, the collected calibration data will be invalid. Pay close attention to how you operate the remote controller, and choose reasonable combinations of X, Y, and Z values during calibration.

# **4. Hardware and software installation and debugging**

After reading sections 3 and 4, you can already use the remote controller to perform all movement operations in non-autonomous mode. Installing and debugging the hardware and software for autonomous driving is more complex, so please refer to the other documents for instructions.

# **5. Usage restrictions**

Please refer to the product manual.

# **6. Vehicle safety mechanisms**

## **6.1 Speed limit protection**

In both autonomous driving mode and remote control mode, the ECU limits the vehicle speed to a relatively safe range. The maximum speed is limited to 20km/h forward and 10km/h backward to prevent serious collisions (for the safety of experiments, exceeding this range by remote control or drive-by-wire directly triggers an emergency stop as a warning). For normal testing, we recommend a speed of ~10km/h.
Note: for safety, we recommend keeping the speed at around 10km/h when driving the vehicle by remote control, watching for danger at all times, and being ready to take over at any moment. For normal testing, we recommend having a dedicated person in charge of the remote controller.

## **6.2 Priority of remote takeover**

When the vehicle is in autonomous driving mode and it deviates from its course, drives too fast, or is at risk of a collision, you can take over control directly with the remote controller. Commands from the remote controller always have higher priority than commands from the autonomous driving system. See 4-1 for detailed operations.

## **6.3 Emergency stop switch**

The emergency stop switch is at the lower left of the rear of the vehicle. Its actual location is marked with a red box in the figure below:

![Emergency stop_2](../images/quick_start/Emergency_stop_2.png) 

Figure 6.1 Actual location of the emergency stop switch
When the vehicle is at risk of a collision in autonomous driving mode and the remote controller cannot be used, accompanying personnel can press the emergency stop switch as the situation requires to brake the whole vehicle and effectively avoid the risk.

* Tip: after the emergency stop switch is pressed, the wheels lock and the vehicle no longer responds to commands from the remote controller. You must twist to release the emergency stop switch before you can continue operating the vehicle.

## **6.4 Collision protection**

The vehicle has one bumper strip at the front and one at the rear. They sense the pressure between the strip and the vehicle body to determine whether a collision has occurred. In a minor collision, the collision protection contact switch cuts the drive power as soon as it senses pressure and triggers the brakes. It resets automatically after the vehicle has come to a stop, to prevent further harm. The bumper strips themselves also provide effective separation, protecting the vehicle and the object it hits to some extent.
![collision protection](../images/quick_start/collision_protection.png) 

# **7. Common problems and solutions**

**Q: What should I do if the vehicle does not start?**

A: First check whether the battery pack is charged and correctly installed (including whether the wiring is correct), then check whether the vehicle has been powered on correctly. If it still does not start, please report the problem in the Auto Helmsman developer kit QA WeChat group, and technical staff will follow up with you.

**Q: Why does the controller beep continuously?**

A: If the controller beeps continuously after being powered on, check whether the emergency stop switch has been released. If it has been released and the beeping continues, the usual cause is a leak in the brake lines that leaves the brake fluid pressure too low. The controller then cannot pass its initial safety self-check and cannot enter the working state. You can try replacing the brake fluid and restarting. If you have confirmed that the brake lines are normal and the controller still beeps continuously, please report the problem in the Auto Helmsman developer kit QA WeChat group, and technical staff will follow up with you.

**Q: What should I do if the vehicle does not respond to remote control commands?**

A: First check whether the two emergency stop switches on the remote controller are in the off position, then check whether its power switch is in the on position, whether it has battery power, and whether the electronic lock switch is in the on position. If this does not solve the problem, please report it in the Auto Helmsman developer kit QA WeChat group, and technical staff will follow up with you.

# **8. Routine care and maintenance**

## **8.1 Cleaning and storage**

1) If there is dust or dirt on the chassis or frame, wipe it off with a damp cloth. The sensors mounted on the vehicle can be cleaned in the same way, but any moisture left on their surfaces must then be wiped off with a dry cloth. The internal parts of the industrial PC are sensitive and collect dust easily, so it needs to be opened for cleaning.
2) When the cameras are not in use, make sure the lens caps are on, to keep dust from affecting image quality.
3) Do not use alcohol, gasoline, kerosene, or other corrosive or volatile solvents to clean any part. These substances may damage the vehicle body or internal components.
4) Before cleaning, make sure the vehicle has been powered off correctly. Otherwise electric leakage or electric shock may result.
5) When not in use, keep the vehicle in a cool, dry place and cover it with a dust cover. Do not store the vehicle outdoors for long periods. Excessive cold or heat affects the life of the components.

## **8.2 Battery**

1) Do not leave the battery pack in environments hotter than 50℃ or colder than -20℃ (for example, do not leave it in a car exposed to the summer sun).
2) Avoid fully draining the battery before recharging. Try to recharge soon after use, which greatly extends the battery's life. The battery pack also delivers better range and performance at room temperature.
3) To avoid over-discharging the battery, charge and discharge it once every 1 month. For long-term storage, remove the battery and continue to charge and discharge it at intervals of 1 month.
Tip: non-professionals must not disassemble the battery pack. Doing so may cause a serious safety accident through electric shock or short circuit!

## **8.3 Vehicle body components**

1) We recommend replacing the brake fluid every 1 year. Also add lubricating oil regularly to the chassis axles, wheel shafts, and similar parts.
2) Check the tire pressure at regular intervals. If it is too low, inflate or replace the tires promptly.
3) Do not start the vehicle for any work when the tire pressure is too low or a tire is leaking, to avoid unnecessary danger.

# **9. Disclaimer**

1). At the time of printing, this manual covers the product's functions and instructions for use as fully as possible. However, because of continuing functional improvements, design changes, and so on, there may still be discrepancies with the product you purchased. Because of product updates, this manual may differ from the actual product in color, appearance, and other respects. The actual product prevails.  
2). To protect your legitimate rights and interests, be sure to carefully read the instructions supplied with this product before using it. The kit provider reserves the right to update the above documents. Be sure to operate this product in accordance with the instructions and safety notes.  
3). This product is not suitable for people under 18 years of age or others without full capacity for civil conduct. Keep such people away from this product, and take extra care when operating it where they are present.  
4). By starting to use this product, you are deemed to have read, understood, acknowledged, and accepted all terms and content of the product's instructions and disclaimer. The user undertakes to be responsible for their own actions and all consequences arising from them.  
5). When using this product, be sure to strictly comply with and carry out the requirements in the instructions, including but not limited to those requirements. The user bears the responsibility and losses for all personal injury, accidents, property damage, legal disputes, and any other adverse events involving a conflict of interest that result from use contrary to the instructions or from force majeure. The kit provider accepts no liability.  
6). The kit provider accepts no liability for any violation of law arising directly or indirectly from the user's use of this product.

