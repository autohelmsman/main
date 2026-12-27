#!/usr/bin/env bash

###############################################################################
# Copyright 2018 The Apollo Authors. All Rights Reserved.
#
# Licensed under the Apache License, Version 2.0 (the "License");
# you may not use this file except in compliance with the License.
# You may obtain a copy of the License at
#
# http://www.apache.org/licenses/LICENSE-2.0
#
# Unless required by applicable law or agreed to in writing, software
# distributed under the License is distributed on an "AS IS" BASIS,
# WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
# See the License for the specific language governing permissions and
# limitations under the License.
###############################################################################


DIR="$( cd "$( dirname "${BASH_SOURCE[0]}" )" && pwd )"

source "${DIR}/auto_helmsman_base.sh"

function start() {
  decide_task_dir $@
  cd "${TASK_DIR}"

  # Start recording.
  record_bag_env_log
  LOG="/tmp/auto_helmsman_record.out"
  NUM_PROCESSES="$(pgrep -c -f "rosbag record")"
  if [ "${NUM_PROCESSES}" -eq 0 ]; then
    nohup rosbag record --split --duration=1m -b 2048 \
        /auto_helmsman/sensor/camera/traffic/image_long \
        /auto_helmsman/sensor/camera/traffic/image_short \
        /auto_helmsman/sensor/gnss/best_pose \
        /auto_helmsman/sensor/gnss/imu \
        /auto_helmsman/sensor/gnss/odometry \
        /auto_helmsman/sensor/gnss/raw_data \
        /auto_helmsman/sensor/velodyne16/VelodyneScanUnified \
        /auto_helmsman/sensor/velodyne16/PointCloud2 \
        /auto_helmsman/sensor/velodyne16/compensator/PointCloud2 \
        /auto_helmsman/sensor/velodyne64/VelodyneScanUnified \
        /auto_helmsman/sensor/velodyne64/PointCloud2 \
        /auto_helmsman/sensor/velodyne64/compensator/PointCloud2 \
        /auto_helmsman/monitor/static_info </dev/null >"${LOG}" 2>&1 &
    fi
}

function stop() {
  pkill -SIGINT -f record
}

function help() {
  echo "Usage:"
  echo "$0 [start]                     Record bag to data/bag."
  echo "$0 stop                        Stop recording."
  echo "$0 help                        Show this help message."
}

case $1 in
  start)
    shift
    start $@
    ;;
  stop)
    shift
    stop $@
    ;;
  help)
    shift
    help $@
    ;;
  *)
    start $@
    ;;
esac
