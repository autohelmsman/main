# Overview

An autonomous driving system is a highly complex system that combines vehicle engineering, artificial intelligence, computer science, automatic control, and other disciplines. Building a closed-loop autonomous driving system not only has a high technical barrier, but also faces challenges such as high costs and policy constraints. The Auto Helmsman open source platform has greatly lowered the technical barrier to learning autonomous driving. The Auto Helmsman development kit further reduces the costs of building a closed-loop system, such as expensive vehicle hardware, long procurement cycles, and limited test sites. This user manual is intended to help users learn and use the Auto Helmsman autonomous driving platform with the Auto Helmsman development kit.

The manual covers two usage scenarios of the Auto Helmsman development kit: waypoint following and autonomous driving in a closed campus. Waypoint following means having the vehicle drive autonomously along a recorded trajectory. It involves the most basic capabilities in autonomous driving, namely drive-by-wire chassis control, localization, and control, and is a minimal subset of an autonomous driving system. Waypoint following is also a prerequisite for autonomous driving in a closed campus. Before attempting closed-campus autonomous driving with this manual, users must first complete waypoint following as described in the manual, to make sure the relevant hardware and software are installed and configured correctly.

## Notes
Because GPU hardware support depends on the Auto Helmsman software infrastructure, choose your Auto Helmsman version carefully. If the GPU supplied with your development kit uses the Pascal architecture (for details, ask your sales contact or seek technical support on the development kit feedback platform), use Auto Helmsman 3.0. If it uses the Turing architecture, use Auto Helmsman 5.5 or later, and refer to the Auto Helmsman development kit documentation on the branch for that software version.

## Contents
**Setting up waypoint following**
- Waypoint following--Auto Helmsman system installation
- Waypoint following--Vehicle integration
- Waypoint following--Localization module configuration
- Waypoint following--Vehicle dynamics calibration
- Waypoint following--Demonstration and common problems

**Setting up closed-campus autonomous driving**
- Closed-campus autonomous driving--Sensor integration
- Closed-campus autonomous driving--Sensor calibration
- Closed-campus autonomous driving--Localization map creation
- [Closed-campus autonomous driving--Perception adaptation](https://github.com/autohelmsman/main/blob/main/docs/specs/D-kit/Auto_Driving--perception_adaptation.md)
- [Closed-campus autonomous driving--Planning adaptation](https://github.com/autohelmsman/main/blob/main/docs/specs/D-kit/Auto_Driving--planning_adaptation.md)
- [Closed-campus autonomous driving--Autonomous driving demonstration](https://github.com/autohelmsman/main/blob/main/docs/specs/D-kit/Auto_Driving--audo_driving_demonstration.md)

## Waypoint following--Auto Helmsman system installation
Before integrating the vehicle, first complete the hardware and software installation of the Auto Helmsman system on the industrial PC. Install hardware such as the CAN card, then install the software, including Ubuntu Linux and the Auto Helmsman software system.

## Waypoint following--Vehicle integration
This step covers integrating the industrial PC, router, inertial navigation system, display, and other devices into the vehicle.

## Waypoint following--Localization module configuration
Configuration and verification of the localization module.

## Waypoint following--Vehicle dynamics calibration
This step introduces the tools and methods for generating the vehicle dynamics calibration table, forming a closed control loop for better control performance.

## Waypoint following--Demonstration and common problems
After completing the hardware and software installation, calibration, and system file configuration above, users can record and replay a vehicle trajectory through the Dreamview interface to complete a first waypoint following demonstration.
Throttle and brake calibration is a prerequisite for precise longitudinal control of the vehicle. Users can use the parameters pre-calibrated in the system, or recalibrate as described in the manual for better control performance.

## Closed-campus autonomous driving--Sensor integration
After waypoint following has been set up, the first step in setting up closed-campus autonomous driving is to integrate, configure, and verify the LiDAR, cameras, and millimeter-wave radar.

## Closed-campus autonomous driving--Sensor calibration
This step introduces the tools and methods for calibrating the sensors: Lidar to IMU, Camera (short focal length) to Lidar, Camera (long focal length) to Camera (short focal length), and Radar to Camera (short focal length).

## Closed-campus autonomous driving--Localization map creation
This step introduces how to use the localization map creation tool, which enables LiDAR point cloud localization within multi-sensor fusion localization.

## Closed-campus autonomous driving--Perception adaptation
This step introduces the configuration and verification of perception for closed-campus autonomous driving with the Auto Helmsman development kit.

## Closed-campus autonomous driving--Planning adaptation
This step introduces the configuration and verification of planning for closed-campus autonomous driving with the Auto Helmsman development kit.

## Closed-campus autonomous driving--Autonomous driving demonstration
After completing the steps above, users can start a closed-campus autonomous driving demonstration through the Dreamview interface.
