// Source exposure: mixed (2013 map names; the image's run-time type information; community headers through the included headers; the pinned image listing).
// Code origin: adapted from the merged twin bscore/BSScrapArray_9c5200.cpp; the element types are new.
// Adapted bodies: the compared body is the template destructor in reconstruction/bscore/BSScrapArray_9c5200.h, used unchanged.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementPlannerAgentReturnDataSmallDelta, WeightedModifier, MovementVector, ObstacleMovingSphere, ObstaclePolygon, VelocityObstacle: SYMBOLS(tesv-2013-map)
// WeightedModifier::weight, WeightedModifier::value, MovementVector::eulerAngles, MovementVector::speed: GUESS(low); named after the map's accessors and visitors
// MovementPlannerAgentReturnDataSmallDelta::movement, angles, parameters, spheres, polygons, unk48, unk50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSScrapArray_9c5200.h"
#include "BSTSmartPointer.h"
#include "../gamebryo/nimain/NiPoint3_edbd10.h"
#include "../skyrim/ai/movement/MovementArbitrationMaxWeightParameters_11fdd50.h"

namespace VelocityObstacle
{
    class ObstacleMovingSphere;
    class ObstaclePolygon;
}

// A direction, held as angles, and a speed.
class MovementVector
{
public:
    NiPoint3 eulerAngles;  // 00
    float speed;           // 0C
};
static_assert(sizeof(MovementVector) == 0x10, "MovementVector size");

// A value an agent proposes and how strongly it wants it.
template <class T>
struct WeightedModifier
{
    float weight;  // 00
    T value;
};

// What one planner agent answers for a short time step. The element's destructor only has to release
// the movement parameters.
class MovementPlannerAgentReturnDataSmallDelta
{
public:
    WeightedModifier<MovementVector> movement;                             // 00
    WeightedModifier<NiPoint3> angles;                                     // 14
    WeightedModifier<BSTSmartPointer<IMovementParameters>> parameters;     // 28
    BSScrapArray<VelocityObstacle::ObstacleMovingSphere>& spheres;         // 38
    BSScrapArray<VelocityObstacle::ObstaclePolygon>& polygons;             // 40
    std::uint64_t unk48;                                                   // 48
    std::uint16_t unk50;                                                   // 50
};
static_assert(sizeof(MovementPlannerAgentReturnDataSmallDelta) == 0x58, "MovementPlannerAgentReturnDataSmallDelta size");

extern template class BSScrapArray<MovementPlannerAgentReturnDataSmallDelta>;  // destructor compared: 0x1226870
