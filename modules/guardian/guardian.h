/******************************************************************************
 * Copyright 2018 The Apollo Authors. All Rights Reserved.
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

#ifndef MODEULES_GUARDIAN_GUARDIAN_H_
#define MODEULES_GUARDIAN_GUARDIAN_H_

#include <map>
#include <mutex>
#include <queue>
#include <string>

#include "modules/canbus/proto/chassis.pb.h"
#include "modules/common/auto_helmsman_app.h"
#include "modules/common/macro.h"
#include "modules/control/proto/control_cmd.pb.h"
#include "modules/guardian/proto/guardian.pb.h"
#include "modules/monitor/proto/system_status.pb.h"
#include "ros/include/ros/ros.h"

/**
 * @namespace auto_helmsman::guardian
 * @brief auto_helmsman::guardian
 */
namespace auto_helmsman {
namespace guardian {

class Guardian : public auto_helmsman::common::AutoHelmsmanApp {
 public:
  std::string Name() const override;
  auto_helmsman::common::Status Init() override;
  auto_helmsman::common::Status Start() override;
  void Stop() override;

 private:
  void OnTimer(const ros::TimerEvent&);
  void OnChassis(const auto_helmsman::canbus::Chassis& message);
  void OnControl(const auto_helmsman::control::ControlCommand& message);
  void OnSystemStatus(const auto_helmsman::monitor::SystemStatus& message);
  void PassThroughControlCommand();
  void TriggerSafetyMode();

  auto_helmsman::canbus::Chassis chassis_;
  auto_helmsman::monitor::SystemStatus system_status_;
  auto_helmsman::control::ControlCommand control_cmd_;
  auto_helmsman::guardian::GuardianCommand guardian_cmd_;

  std::mutex mutex_;

  ros::Timer timer_;
};

}  // namespace guardian
}  // namespace auto_helmsman

#endif  // MODULES_GUARDIAN_GUARDIAN_H_
