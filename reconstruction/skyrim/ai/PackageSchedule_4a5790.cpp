// Source exposure: mixed (CrashLogger PDB layouts; the pinned image listing).
// Code origin: the class layout and body follow the twin 0x499a90 (reconstruction/skyrim/ai/TESPackage_499a90.cpp, same change); names, offsets and callees read from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4a5790 PackageSchedule_4a5790::Function4a5790
// Adapted bodies: the compared body, from its twin 0x499a90 (reconstruction/skyrim/ai/TESPackage_499a90.cpp, same change)
#include "PackageSchedule_4a5790.h"

// Returns the name of the scheduled day or group of days, or the text for any day.
const char* PackageSchedule_4a5790::Function4a5790() const
{
    const std::int8_t day = static_cast<std::int8_t>(psData.dayOfWeek);
    if (day >= 0 && day < kDayCount4a5790) {
        return g_dayNames20b2cc0[day];
    }
    return g_anyText18d6428;
}
