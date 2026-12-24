// Source exposure: mixed (CrashLogger PDB layouts; the pinned image listing).
// Code origin: the class layout and body follow the twin 0x499a90 (reconstruction/skyrim/ai/TESPackage_499a90.cpp, same change); names, offsets and callees read from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// PackageSchedule, psData, dayOfWeek, month: CRASHLOGGER_PDB(59818@2026.10.24); the layout is the included generated header's
// PackageSchedule_4a5790: GUESS(low) STANDIN; the generated PackageSchedule has no member functions
// Function4a5790, g_dayNames20b2cc0, g_anyText18d6428, kDayCount4a5790: GUESS(low)
#pragma once

#include <cstdint>

#include "generated/crashlogger_pdb/types/PackageSchedule.h"

class PackageSchedule_4a5790 : public PackageSchedule
{
public:
    const char* Function4a5790() const;  // compared: 0x4a5790
};

constexpr std::int8_t kDayCount4a5790 = 11;

extern const char* g_dayNames20b2cc0[kDayCount4a5790];
extern const char g_anyText18d6428[];  // the text for a schedule without a limit
