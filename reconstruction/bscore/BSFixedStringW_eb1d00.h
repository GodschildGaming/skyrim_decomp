// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: adapted from the merged twin 0xeb1380 (bscore/Unlockeb1380); types, offsets, callees and globals from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// BSFixedStringW: CRASHLOGGER_PDB(59818@2026.10.24); the class CrashLogger names at the nearby 0xeb1950
// data, Functioneb1d00: GUESS(low)
#pragma once

#include "Unlockeb1380.h"

// A partial view: the pooled wide text, with its entry header directly before the characters.
class BSFixedStringW
{
public:
    std::uint32_t Functioneb1d00() const;  // compared: 0xeb1d00

    const wchar_t* data;  // 00
};
static_assert(sizeof(BSFixedStringW) == 0x8, "BSFixedStringW size");
