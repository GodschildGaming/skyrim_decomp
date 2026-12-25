// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; Fallout 4 symbol-file layout).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x4e0e00 PathingDoorView::PathingDoorView
// CI hash: 0x4e0e00 ??0PathingDoorView@@QEAA@I@Z
// Adapted bodies: the compared body, after 0x4e0d50 (skyrim_shared/pathfinding/PathingDoorView_4e0d50.cpp) of this change.
#include "PathingDoorView_4e0e00.h"

// Creates a door with the given ID, without a reference or a position; both sides get location flag 2.
PathingDoorView::PathingDoorView(std::uint32_t a_doorID) : doorID(a_doorID), door(0)
{
    thisSideDoorLocation.SetFlags(kLocationFlag2, true);
    otherSideDoorLocation.SetFlags(kLocationFlag2, true);
}
