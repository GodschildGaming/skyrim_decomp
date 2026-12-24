// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: adapted from the merged twin 0x223280 (unmapped/support/Obj223280); types, offsets, callees and globals from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// Date: CRASHLOGGER_PDB(59818@2026.10.24); the class that owns the assignment operator at 0x223280, which makes the same copy
// unk00, unk02, a_other: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A partial view: only the two copied fields are known here.
class Date
{
public:
    Date(const Date& a_other);  // compared: 0x222d30

    std::uint16_t unk00;  // 00
    std::uint16_t unk02;  // 02
};
static_assert(offsetof(Date, unk02) == 0x02, "Date::unk02 offset");
