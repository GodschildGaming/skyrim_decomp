// Source exposure: mixed (CrashLogger PDB layouts; the pinned image listing).
// Code origin: the class layout and body follow the twin 0x4a5790 (reconstruction/skyrim/ai/PackageSchedule_4a5790.cpp, same change); names, offsets and callees read from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4a57c0 PackageSchedule_4a57c0::Function4a57c0
// Adapted bodies: the compared body, from its twin 0x4a5790 (reconstruction/skyrim/ai/PackageSchedule_4a5790.cpp, same change)
#include "PackageSchedule_4a57c0.h"

// Returns the name of the scheduled month or season, or the text for any month.
const char* PackageSchedule_4a57c0::Function4a57c0() const
{
    const std::int8_t month = static_cast<std::int8_t>(psData.month);
    if (month >= 0 && month < kMonthCount4a57c0) {
        return g_monthNames20b2d20[month];
    }
    return g_anyText18d6428;
}
