#!/usr/bin/env bash

###############################################################################
# Copyright 2026 The Apollo Authors. All Rights Reserved.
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
    nohup rosbag record --split --duration=1m -b 2048  \
        /auto_helmsman/sensor/camera/obstacle/front_6mm \
        /auto_helmsman/sensor/conti_radar \
        /auto_helmsman/sensor/delphi_esr \
        /auto_helmsman/sensor/gnss/best_pose \
        /auto_helmsman/sensor/gnss/corrected_imu \
        /auto_helmsman/sensor/gnss/gnss_status \
        /auto_helmsman/sensor/gnss/imu \
        /auto_helmsman/sensor/gnss/ins_stat \
        /auto_helmsman/sensor/gnss/odometry \
        /auto_helmsman/sensor/gnss/raw_data \
        /auto_helmsman/sensor/gnss/rtk_eph \
        /auto_helmsman/sensor/gnss/rtk_obs \
        /auto_helmsman/sensor/mobileye \
        /auto_helmsman/canbus/chassis \
        /auto_helmsman/canbus/chassis_detail \
        /auto_helmsman/control \
        /auto_helmsman/control/pad \
        /auto_helmsman/perception/obstacles \
        /auto_helmsman/perception/traffic_light \
        /auto_helmsman/planning \
        /auto_helmsman/prediction \
        /auto_helmsman/routing_request \
        /auto_helmsman/routing_response \
        /auto_helmsman/localization/pose \
        /auto_helmsman/localization/msf_gnss \
        /auto_helmsman/localization/msf_lidar \
        /auto_helmsman/localization/msf_status \
        /auto_helmsman/navigation \
        /auto_helmsman/relative_map \
        /auto_helmsman/drive_event \
        /tf \
        /tf_static \
        /auto_helmsman/monitor \
        /auto_helmsman/monitor/system_status \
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
