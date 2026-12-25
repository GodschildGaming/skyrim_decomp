// Source exposure: mixed (CrashLogger names; community and sibling declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x871fb0 BehaviorThreadOwner_871fb0::~BehaviorThreadOwner_871fb0
// CI hash: 0x871fb0 ??1BehaviorThreadOwner_871fb0@@QEAA@XZ
// Adapted bodies: none.
#include "BehaviorThreadOwner_871fb0.h"

// Ends the thread, then lets go of the counted object.
BehaviorThreadOwner_871fb0::~BehaviorThreadOwner_871fb0()
{
    delete thread;
}
