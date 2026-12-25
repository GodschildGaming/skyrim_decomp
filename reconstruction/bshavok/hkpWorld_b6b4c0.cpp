// Source exposure: mixed (CrashLogger PDB names and layouts; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the class view, the array helpers and the function follow hkpWorld_b6b0a0 (reconstruction/bshavok/hkpWorld_b6b0a0.h and .cpp) in open pull request 4184 (commit 8d3b9660eb, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok is built with the older compiler and without exceptions; the image has no cleanup data for this function.
// 0xb6b4c0 hkpWorld_b6b4c0::Functionb6b4c0
// Adapted bodies: Functionb6b0a0, CopyForward, RemoveAtAndCopy and RemoveNullEntries, from hkpWorld_b6b0a0 (reconstruction/bshavok/hkpWorld_b6b0a0.h and .cpp) in open pull request 4184 (commit 8d3b9660eb, same contributor, MIT).
#include "hkpWorld_b6b4c0.h"

// In this file hkTimerSplitList opens a single timer: it writes one named command, and the name here is that of a
// plain timer.

// Tells every post simulation listener that a step is over, last to first and each under its own timer, then takes the
// empty entries out of the array. When the array got shorter during a call, the index moves down by as many places.
void hkpWorld_b6b4c0::Functionb6b4c0()
{
    std::int32_t knownSize = worldPostSimulationListeners._size;
    for (std::int32_t i = knownSize - 1; i >= 0; --i) {
        if (knownSize > worldPostSimulationListeners._size) {
            i += worldPostSimulationListeners._size - knownSize;
            knownSize = worldPostSimulationListeners._size;
        }
        if (worldPostSimulationListeners._data[i]) {
            hkTimerSplitList(g_timer19f5828);
            worldPostSimulationListeners._data[i]->PostSimulationCallback(this);
            hkTimerEndList();
        }
    }
    RemoveNullEntries(worldPostSimulationListeners);
}
