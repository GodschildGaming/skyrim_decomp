// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x81dac0 CombatGroup::Function81dac0
// CI hash: 0x81dac0 ?Function81dac0@CombatGroup@@QEAAXXZ
// Adapted bodies: none
#include "CombatGroup_81dac0.h"

// Drops every search location whose timer has run out.
void CombatGroup::Function81dac0()
{
    for (std::uint32_t i = 0; i < searchLocations.size; ++i) {
        const CombatSearchLocation& entry = searchLocations.elements()[i];
        if (entry.timer.GetTimeLeft() > 0.0f) {
            continue;
        }
        searchLocations.erase(i);
        --i;
    }
}
