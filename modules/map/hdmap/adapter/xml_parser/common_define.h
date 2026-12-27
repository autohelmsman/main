/* Copyright 2026 The Apollo Authors. All Rights Reserved.

Licensed under the Apache License, Version 2.0 (the "License");
you may not use this file except in compliance with the License.
You may obtain a copy of the License at

    http://www.apache.org/licenses/LICENSE-2.0

Unless required by applicable law or agreed to in writing, software
distributed under the License is distributed on an "AS IS" BASIS,
WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
See the License for the specific language governing permissions and
limitations under the License.
=========================================================================*/
#ifndef MODULES_MAP_HDMAP_ADAPTER_XML_PARSER_COMMON_DEFINE_H_
#define MODULES_MAP_HDMAP_ADAPTER_XML_PARSER_COMMON_DEFINE_H_

#include <string>
#include <unordered_set>
#include <vector>

#include "modules/common/log.h"
#include "modules/map/proto/map.pb.h"

namespace auto_helmsman {
namespace hdmap {
namespace adapter {

using PbHeader = auto_helmsman::hdmap::Header;
using PbRoad = auto_helmsman::hdmap::Road;
using PbRoadSection = auto_helmsman::hdmap::RoadSection;
using PbLane = auto_helmsman::hdmap::Lane;
using PbJunction = auto_helmsman::hdmap::Junction;
using PbSignal = auto_helmsman::hdmap::Signal;
using PbSubSignal = auto_helmsman::hdmap::Subsignal;
using PbCrosswalk = auto_helmsman::hdmap::Crosswalk;
using PbParkingSpace = auto_helmsman::hdmap::ParkingSpace;
using PbSpeedBump = auto_helmsman::hdmap::SpeedBump;
using PbStopSign = auto_helmsman::hdmap::StopSign;
using PbYieldSign = auto_helmsman::hdmap::YieldSign;
using PbObjectOverlapInfo = auto_helmsman::hdmap::ObjectOverlapInfo;
using PbOverlap = auto_helmsman::hdmap::Overlap;
using PbClearArea = auto_helmsman::hdmap::ClearArea;
using PbLineSegment = auto_helmsman::hdmap::LineSegment;
using PbCurveSegment = auto_helmsman::hdmap::CurveSegment;
using PbCurve = auto_helmsman::hdmap::Curve;
using PbPoint3D = auto_helmsman::common::PointENU;
using PbLaneType = auto_helmsman::hdmap::Lane_LaneType;
using PbTurnType = auto_helmsman::hdmap::Lane_LaneTurn;
using PbID = auto_helmsman::hdmap::Id;
using PbLaneBoundary = auto_helmsman::hdmap::LaneBoundary;
using PbLaneBoundaryTypeType = auto_helmsman::hdmap::LaneBoundaryType_Type;
using PbPolygon = auto_helmsman::hdmap::Polygon;
using PbBoundaryPolygon = auto_helmsman::hdmap::BoundaryPolygon;
using PbBoundaryEdge = auto_helmsman::hdmap::BoundaryEdge;

using PbLaneDirection = auto_helmsman::hdmap::Lane_LaneDirection;
using PbSignalType = auto_helmsman::hdmap::Signal_Type;
using PbSubSignalType = auto_helmsman::hdmap::Subsignal_Type;
using PbBoundaryEdgeType = auto_helmsman::hdmap::BoundaryEdge_Type;

struct StopLineInternal {
  std::string id;
  PbCurve curve;
};

struct StopSignInternal {
  std::string id;
  PbStopSign stop_sign;
  std::unordered_set<std::string> stop_line_ids;
};

struct YieldSignInternal {
  std::string id;
  PbYieldSign yield_sign;
  std::unordered_set<std::string> stop_line_ids;
};

struct TrafficLightInternal {
  std::string id;
  PbSignal traffic_light;
  std::unordered_set<std::string> stop_line_ids;
};

struct OverlapWithLane {
  std::string object_id;
  double start_s;
  double end_s;
  bool is_merge;

  OverlapWithLane() : is_merge(false) {}
};

struct OverlapWithJunction {
  std::string object_id;
};

struct LaneInternal {
  PbLane lane;
  std::vector<OverlapWithLane> overlap_signals;
  std::vector<OverlapWithLane> overlap_objects;
  std::vector<OverlapWithLane> overlap_junctions;
  std::vector<OverlapWithLane> overlap_lanes;
};

struct JunctionInternal {
  PbJunction junction;
  std::unordered_set<std::string> road_ids;
  std::vector<OverlapWithJunction> overlap_with_junctions;
};

struct RoadSectionInternal {
  std::string id;
  PbRoadSection section;
  std::vector<LaneInternal> lanes;
};

struct RoadInternal {
  std::string id;
  PbRoad road;

  bool in_junction;
  std::string junction_id;

  std::vector<RoadSectionInternal> sections;

  std::vector<TrafficLightInternal> traffic_lights;
  std::vector<StopSignInternal> stop_signs;
  std::vector<YieldSignInternal> yield_signs;
  std::vector<PbCrosswalk> crosswalks;
  std::vector<PbClearArea> clear_areas;
  std::vector<PbSpeedBump> speed_bumps;
  std::vector<StopLineInternal> stop_lines;
  std::vector<PbParkingSpace> parking_spaces;

  RoadInternal() : in_junction(false) { junction_id = ""; }
};

}  // namespace adapter
}  // namespace hdmap
}  // namespace auto_helmsman

#endif  // MODULES_MAP_HDMAP_ADAPTER_XML_PARSER_COMMON_DEFINE_H_
