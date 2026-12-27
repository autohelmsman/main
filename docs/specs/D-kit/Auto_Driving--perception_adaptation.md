# Closed-campus autonomous driving--Perception adaptation
## Prerequisites

 1. The gnss and imu are configured correctly, and the GPS and Localization modules start normally.
 2. The sensors have been integrated and calibrated correctly according to the documentation.
 3. A high-definition map is available
## Configuration file changes
|File to modify | Change | Corresponding gflag parameter | Purpose | 
|---|---|---|---|
| `global_flagfile.txt`|Add `--lidar_extrinsics_file=modules/localization/msf/params/velodyne_params/velodyne16_novatel_extrinsics_example.yaml`| `localization_gflags.cc`: `lidar_extrinsics_file`|Defines the lidar extrinsics file |
|`global_flagfile.txt` |Add `--lidar_height_file=modules/localization/msf/params/velodyne_params/velodyne16_height.yaml` |`localization_gflags.cc`: `lidar_height_file` | Defines the file for the lidar's height above the ground|
|`global_flagfile.txt`  |Add `--half_vehicle_width=0.43` | `config_gflags.cc`: `half_vehicle_width` | Changes the vehicle width information|

 Note: these settings take effect after restarting DV. No rebuild is needed.
## Perception model file settings
 1. In `hdmap_roi_filter_config.pb.txt` under `/modules/perception/model`, change the `range` option to 30.
 2. In `probabilistic_fusion_config.pb.txt` under `/modules/perception/model`, change `publish_sensor` to `velodyne_16`.
 3. In `dag_streaming.config` under `/modules/perception/conf`, replace `Lidar64ProcessSubnode` with `Lidar16ProcessSubnode`, and `device_id:velodyne64` with `device_id:velodyne16`.

Note: after changing these files, you must rebuild with gpu support for the changes to take effect
## Perception open-loop verification and test
Drive the vehicle outdoors, control it manually, and check whether perception produces data.
1. Enter the docker environment, build the project with gpu support, and start Dreamview 

```
    cd auto_helmsman
    bash docker/scripts/dev_start.sh
    bash docker/scripts/dev_into.sh
    bash auto_helmsman.sh build_gpu
    bash scripts/bootstrap.sh
```

2. Open (http://localhost:8888) in a browser, select the vehicle configuration (ch) and the corresponding high-definition map, then start the gps, localization, and Radar modules on the module Controller tab.
3. Start the LiDAR with the following command 

```
    bash scripts/velodyne_16.sh
```

4. Move the vehicle a little and check the topics with the following commands 

```
    rostopic echo /auto_helmsman/localization/pose
    #If the output is normal, check the next topic 
    rostopic echo /tf_static #Make sure child_frame_id is velodyne16
    rostopic echo /auto_helmsman/sensor/velodyne16/compensator/PointCloud2 #Make sure point cloud data is output
```

5. Start the perception module in DreamView, print the obstacle topic, and check the obstacle information in dreamview

```
    rostopic echo /auto_helmsman/perception/obstacles
```

Look at a moving person or bicycle (with a rider) 10 meters in front of the vehicle, and check the obstacle's color, position, and speed in DreamView (bicycles are cyan, people are yellow), as shown below
![image](../images/D-kits_Audo_driving_Adaptation/perception_verification.png)
The printed topic information is shown below
![image](../images/D-kits_Audo_driving_Adaptation/perception_topic.jpg)
If obstacles are visible in dreamview and the obstacles topic contains obstacle information, the open-loop test has passed.