// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers).
// Code origin: written from the pinned image listing; the form follows the matched 0x1202580 (reconstruction/skyrim_shared/pathfinding/BSPathingLOSGrid_1202580.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12bd7f0 OwnedArray_12bd7f0::~OwnedArray_12bd7f0
// Adapted bodies: the delete loop, from reconstruction/skyrim_shared/pathfinding/BSPathingLOSGrid_1202580.cpp (MIT).
#include "OwnedArray_12bd7f0.h"

// Deletes the objects; the array then releases its own storage.
OwnedArray_12bd7f0::~OwnedArray_12bd7f0()
{
    Clear();
}
