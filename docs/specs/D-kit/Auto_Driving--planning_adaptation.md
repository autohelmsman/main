# Closed-campus autonomous driving--Planning adaptation
## Prerequisites

 1. The gnss and imu are configured correctly, and the GPS and Localization modules start normally.
 2. The sensor intrinsic and extrinsic parameter files are configured correctly.
 3. A high-definition map is available, and perception adaptation and open-loop testing have been completed correctly.

## Configuration file changes
|File to modify | Change | Corresponding gflag parameter | Purpose | 
|---|---|---|---|
|`planning.conf` | Modify the value of `default_cruise_speed`| e.g. 1.5 | Default cruise speed|
|`planning.conf` | Modify the value of `planning_upper_speed_limit`| e.g. 1.5 |Maximum planning speed of the vehicle |
|`planning.conf` | Modify the value of `planning_lower_speed_limit`| e.g. 0.5 |Minimum planning speed of the vehicle |
|`planning.conf` |Add a value for `max_collision_distance`| e.g. 0.0 | Distance the vehicle treats as a collision by default|
|`planning.conf` |Add a value for `max_stop_distance_obstaclee`| e.g. 1 | Maximum stopping distance from an obstacle|
|`planning.conf` |Modify the value of `min_stop_distance_obstacl`| e.g. 1 | Minimum stopping distance from an obstacle|
|`planning.conf` |Add a value for `static_decision_nudge_l_buffer`| e.g. 0.1 | Distance between the vehicle and an obstacle when passing beside it|
|`planning.conf` |Add a value for `nudge_distance_obstacle`| e.g. 0.3 | Safe distance around an obstacle|
|`planning_config.pb.txt` |Modify the value of `total_time`| e.g. 15.0 | How long a route planning plans, in time|
|`planning_config.pb.txt` |Modify the value of `max_acceleration`| e.g. 1.0 | Maximum acceleration of the vehicle|
|`planning_config.pb.txt` |Modify the value of `lowest_speed`| e.g. 0.5 | Lowest vehicle speed during planning|
|`planning_config.pb.txt` |Modify the value of `preferred_max_acceleration`| e.g. 1.0 | Preferred maximum acceleration of the vehicle|
|`planning_config.pb.txt` |Modify the value of `max_accel`| e.g. 1.0 | Maximum acceleration of the vehicle|
|`planning_config.pb.txt` |Modify the value of `preferred_accele`| e.g. 1.0 | Preferred acceleration of the vehicle|

Note: these settings take effect after restarting the planning module. For safety, the planning speed must be set fairly low. We recommend setting the parameters to the values given above.
## Planning startup procedure and open-loop test
Drive the vehicle outdoors and control it manually. When perception shows obstacle information, add a routing point and check whether a planning trajectory appears.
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
8. With a person or a bicycle (with a rider) in front of the vehicle, check the planning trajectory on the task tab, as shown below

![image](../images/D-kits_Audo_driving_Adaptation/planning_verification.png)

Also check the planning topic with the following command

```
    rostopic echo /auto_helmsman/planning
```

As shown below
![image](../images/D-kits_Audo_driving_Adaptation/planning_open_loop_verification.png)
  
If the trajectory and topic information shown above appear, the planning module adaptation and open-loop test have passed. Otherwise, continue debugging using the log information.