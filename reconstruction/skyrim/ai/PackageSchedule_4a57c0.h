// Source exposure: mixed (CrashLogger PDB layouts; the pinned image listing).
// Code origin: the class layout and body follow the twin 0x4a5790 (reconstruction/skyrim/ai/PackageSchedule_4a5790.cpp, same change); names, offsets and callees read from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// PackageSchedule, psData, month: CRASHLOGGER_PDB(59818@2026.10.24); the layout is the included generated header's
// PackageSchedule_4a57c0: GUESS(low) STANDIN; the generated PackageSchedule has no member functions
// Function4a57c0, g_monthNames20b2d20, kMonthCount4a57c0: GUESS(low)
#pragma once

#include "skyrim/ai/PackageSchedule_4a5790.h"

class PackageSchedule_4a57c0 : public PackageSchedule
{
public:
    const char* Function4a57c0() const;  // compared: 0x4a57c0
};

constexpr std::int8_t kMonthCount4a57c0 = 16;

extern const char* g_monthNames20b2d20[kMonthCount4a57c0];
