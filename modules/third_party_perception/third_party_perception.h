/******************************************************************************
 * Copyright 2026 The Apollo Authors. All Rights Reserved.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 * http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *****************************************************************************/

/**
 * @file
 */

#ifndef MODEULES_THIRD_PARTY_PERCEPTION_THIRD_PARTY_PERCEPTION_H_
#define MODEULES_THIRD_PARTY_PERCEPTION_THIRD_PARTY_PERCEPTION_H_

#include <map>
#include <mutex>
#include <queue>
#include <string>

#include "modules/canbus/proto/chassis.pb.h"
#include "modules/common/auto_helmsman_app.h"
#include "modules/common/macro.h"
#include "modules/drivers/proto/conti_radar.pb.h"
#include "modules/drivers/proto/delphi_esr.pb.h"
#include "modules/drivers/proto/mobileye.pb.h"
#include "modules/localization/proto/localization.pb.h"
#include "modules/perception/proto/perception_obstacle.pb.h"
#include "modules/third_party_perception/proto/radar_obstacle.pb.h"
#include "ros/include/ros/ros.h"

/**
 * @namespace auto_helmsman::third_party_perception
 * @brief auto_helmsman::third_party_perception
 */
namespace auto_helmsman {
namespace third_party_perception {

class ThirdPartyPerception : public auto_helmsman::common::AutoHelmsmanApp {
 public:
  std::string Name() const override;
  auto_helmsman::common::Status Init() override;
  auto_helmsman::common::Status Start() override;
  void Stop() override;

 private:
  // Upon receiving mobileye data
  void OnMobileye(const auto_helmsman::drivers::Mobileye& message);
  // Upon receiving esr radar data
  void OnDelphiESR(const auto_helmsman::drivers::DelphiESR& message);
  // Upon receiving conti radar data
  void OnContiRadar(const auto_helmsman::drivers::ContiRadar& message);
  // Upon receiving localization data
  void OnLocalization(
      const auto_helmsman::localization::LocalizationEstimate& message);
  // Upont receiving chassis data
  void OnChassis(const auto_helmsman::canbus::Chassis& message);
  // publish perception obstacles when timer is triggered
  void OnTimer(const ros::TimerEvent&);

  ros::Timer timer_;
  std::mutex third_party_perception_mutex_;
  auto_helmsman::perception::PerceptionObstacles mobileye_obstacles_;
  auto_helmsman::perception::PerceptionObstacles radar_obstacles_;
  auto_helmsman::localization::LocalizationEstimate localization_;
  auto_helmsman::canbus::Chassis chassis_;
  RadarObstacles current_radar_obstacles_;
  RadarObstacles last_radar_obstacles_;
};

}  // namespace third_party_perception
}  // namespace auto_helmsman

#endif  // MODULES_THIRD_PARTY_PERCEPTION_THIRD_PARTY_PERCEPTION_H_
