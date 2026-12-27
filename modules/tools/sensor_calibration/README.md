# Sensor Calibration

## ins_stat_publisher.py

This tool is used to publish a fake "/auto_helmsman/sensor/gnss/ins_stat"

Run the following command from your Auto Helmsman root dir:

```
python modules/tools/sensor_calibration/ins_stat_publisher.py
```

## odom_publisher.py

This tool is used to publish topic "/auto_helmsman/sensor/gnss/odometry" through subscribe topic "/auto_helmsman/localization/pose" 

Run the following command from your Auto Helmsman root dir:

```
python modules/tools/sensor_calibration/odom_publisher.py
```

