// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; Fallout 4 symbol-file layout).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x4e0d50 PathingDoorView::PathingDoorView
// CI hash: 0x4e0d50 ??0PathingDoorView@@QEAA@XZ
// Adapted bodies: none.
#include "PathingDoorView_4e0d50.h"

// Creates a door without an ID, a reference or a position; both sides get location flag 2.
PathingDoorView::PathingDoorView() : doorID(0), door(0)
{
    thisSideDoorLocation.SetFlags(kLocationFlag2, true);
    otherSideDoorLocation.SetFlags(kLocationFlag2, true);
}
