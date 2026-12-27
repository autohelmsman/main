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

#ifndef MODEULES_THIRD_PARTY_PERCEPTION_CONVERSION_H_
#define MODEULES_THIRD_PARTY_PERCEPTION_CONVERSION_H_

#include <cstdint>
#include <queue>

#include "modules/canbus/proto/chassis.pb.h"
#include "modules/drivers/proto/conti_radar.pb.h"
#include "modules/drivers/proto/delphi_esr.pb.h"
#include "modules/drivers/proto/mobileye.pb.h"
#include "modules/localization/proto/localization.pb.h"
#include "modules/perception/proto/perception_obstacle.pb.h"
#include "modules/third_party_perception/proto/radar_obstacle.pb.h"

/**
 * @namespace auto_helmsman::third_party_perception::conversion
 * @brief auto_helmsman::third_party_perception
 */
namespace auto_helmsman {
namespace third_party_perception {
namespace conversion {

auto_helmsman::perception::PerceptionObstacles MobileyeToPerceptionObstacles(
    const auto_helmsman::drivers::Mobileye& mobileye,
    const auto_helmsman::localization::LocalizationEstimate& localization,
    const auto_helmsman::canbus::Chassis& chassis);

RadarObstacles DelphiToRadarObstacles(
    const auto_helmsman::drivers::DelphiESR& delphi_esr,
    const auto_helmsman::localization::LocalizationEstimate& localization,
    const RadarObstacles& last_radar_obstacles);

RadarObstacles ContiToRadarObstacles(
    const auto_helmsman::drivers::ContiRadar& conti_radar,
    const auto_helmsman::localization::LocalizationEstimate& localization,
    const RadarObstacles& last_radar_obstacles,
    const auto_helmsman::canbus::Chassis& chassis);

auto_helmsman::perception::PerceptionObstacles
RadarObstaclesToPerceptionObstacles(const RadarObstacles& radar_obstacles);

}  // namespace conversion
}  // namespace third_party_perception
}  // namespace auto_helmsman

#endif  // MODULES_THIRD_PARTY_PERCEPTION_FUSION_H_
