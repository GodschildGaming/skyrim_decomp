// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathingView, PathingView::FindClosestPointOnNavmesh, PathingFilterOwner4d7910, PathingFilterOwner4d7910::unk00, PathingFilterOwner4d7910::filter, g_pathingFilterOwner_31ec8d8: GUESS(low); the method takes the name of the merged one at 0x4d79f0, whose body it shares
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/pathfinding/Pathing_4d79f0.h"

// The part of the pathing singleton this unit reads: its own default triangle filter.
struct PathingFilterOwner4d7910
{
    void*                         unk00;   // 00
    FindTriangleForLocationFilter filter;  // 08
};
static_assert(offsetof(PathingFilterOwner4d7910, filter) == 0x8, "the filter sits at 0x08");

extern PathingFilterOwner4d7910* g_pathingFilterOwner_31ec8d8;  // 0x31ec8d8

// The pathing object with the overload that brings no filter of its own.
class PathingView : public Pathing
{
public:
    bool FindClosestPointOnNavmesh(const BSTSmartPointer<BSPathingCell>& a_cell, const NiPoint3& a_location,
        NiPoint3& a_pointOut);  // compared: 0x4d7910
};
