// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe4f000 Functione4f000
// Adapted bodies: none.
#include "FreeFunction_e4f000.h"

// Test East Asian character ranges with an optional Hangul exclusion.
bool Functione4f000(unsigned flags, std::uint16_t code)
{
    if ((flags & 4) && IsHangul_e4f000(code))
        return false;

    return (code >= 0x1100 && code <= 0x11ff) ||
           (code >= 0x3000 && code <= 0xd7af) ||
           (code >= 0xf900 && code <= 0xfaff) ||
           (code >= 0xff00 && code <= 0xffdc);
}
