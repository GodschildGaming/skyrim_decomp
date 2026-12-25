// Source exposure: mixed (the pinned image listing and its run-time type information).
// Code origin: adapted from the merged twin bscore/RefHolder2ef5f0.cpp (0x9f1dc0); names, types and the rest are an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xac2240 hkMemoryTrackerac2240::GetCurrent
// CI hash: 0xac2240 ?GetCurrent@hkMemoryTrackerac2240@@SAPEAV1@XZ
// Adapted bodies: the function-local object and its getter, from the twin 0x9f1dc0 (reconstruction/bscore/RefHolder2ef5f0.cpp).
#include "hkDummyMemoryTrackerImpl_ac2240.h"

// Returns the tracker in use, or a tracker that does nothing when none was set.
hkMemoryTrackerac2240* hkMemoryTrackerac2240::GetCurrent()
{
    if (s_current) {
        return s_current;
    }
    static hkDummyMemoryTrackerImpl dummy;
    return &dummy;
}
