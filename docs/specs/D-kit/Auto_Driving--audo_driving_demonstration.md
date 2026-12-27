# Closed-campus autonomous driving--Autonomous driving demonstration
## Prerequisites
 1. All preceding work has been completed correctly, including perception hardware integration, sensor calibration, localization map creation, high-definition map creation, perception adaptation, and planning adaptation.
 2. Run the experiment only in relatively safe conditions, such as on a flat road with few vehicles and people.
 3. Make sure at least two people are operating, one on the industrial PC and one on the remote controller, ready to take over at any time

## Startup procedure
1. Enter the docker environment, build the project with gpu support, and start Dreamview 

```
    cd auto_helmsman
    bash docker/scripts/dev_start.sh
    bash docker/scripts/dev_into.sh
    bash auto_helmsman.sh build_gpu
    bash scripts/bootstrap.sh
```
2. Select the vehicle configuration (ch) and the corresponding high-definition map, then start the gps, localization, Radar, canbus, and control modules on the module Controller tab
3. Start the LiDAR with the following command

```
    bash scripts/velodyne_16.sh
```

4. Check the topics with the following commands

```
    rostopic echo /auto_helmsman/localization/pose 
    #If the output is normal, check the next topic
    rostopic echo /tf_static #Make sure child_frame_id is velodyne16
    rostopic echo /auto_helmsman/sensor/velodyne16/compensator/PointCloud2 #Make sure point cloud data is output
```

5. Start the perception module on the module Controller tab, check the obstacle information in dreamview, and confirm that obstacles are output, as shown below
![image](../images/D-kits_Audo_driving_Adaptation/perception_verification.png)
6. Start the planning, prediction, and routing modules on the module Controller tab and make sure they start normally.
7. On the routing editor tab, click the Add Point of Interest button to add a point, then click the Send Routing Request button to send the added routing point. A blue line and a red stop sign appear in dreamview.
As shown below
![image](../images/D-kits_Audo_driving_Adaptation/planning_add_routing.png)
8. Check the planning trajectory in dreamview. Proceed to the next step only when the trajectory appears, shown as the blue line in the figure above.
9. With no people or vehicles nearby, release control from the remote controller and click start auto on the task tab to put the vehicle into autonomous driving mode. While the vehicle is driving autonomously, be ready to take over with the remote controller at any time to ensure safety.