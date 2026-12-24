// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: adapted from the merged twin 0xeb1380 (bscore/Unlockeb1380); types, offsets, callees and globals from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0xeb1d00 BSFixedStringW::Functioneb1d00
// CI hash: 0xeb1d00 ?Functioneb1d00@BSFixedStringW@@QEBAIXZ
// Adapted bodies: the compared body, from its twin 0xeb1380 (bscore/Unlockeb1380).
#include "BSFixedStringW_eb1d00.h"

// Returns the length kept in the low 24 bits of the entry header, or zero without text.
std::uint32_t BSFixedStringW::Functioneb1d00() const
{
    if (data) {
        return (reinterpret_cast<const StringEntryeb1380*>(data) - 1)->length & 0xffffff;
    }
    return 0;
}
