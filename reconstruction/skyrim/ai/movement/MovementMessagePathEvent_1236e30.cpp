// Source exposure: mixed (sibling symbol file; the image's run-time type information; community headers; the pinned image listing).
// Code origin: the class layout and body follow the twin 0x4dff70 (reconstruction/skyrim_shared/pathfinding/PathingCell_4dff70.cpp, same change); names, offsets and callees read from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1236e30 MovementMessagePathEvent_1236e30::MovementMessagePathEvent_1236e30
// Adapted bodies: the compared body, from its twin 0x4dff70 (reconstruction/skyrim_shared/pathfinding/PathingCell_4dff70.cpp, same change)
#include "MovementMessagePathEvent_1236e30.h"

// Makes a path event that holds no request.
MovementMessagePathEvent_1236e30::MovementMessagePathEvent_1236e30() :
    spRequest(nullptr)
{
}
