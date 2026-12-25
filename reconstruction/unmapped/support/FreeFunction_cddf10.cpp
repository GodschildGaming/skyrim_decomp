// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcddf10 Functioncddf10
// Adapted bodies: none
#include "FreeFunction_cddf10.h"

// Saves the previous g_flagsCddf10 value in saved00, toggles bit 0x10 globally, and returns a_self.
TokenCddf10* Functioncddf10(TokenCddf10* a_self)
{
    const std::uint64_t prev = g_flagsCddf10;
    g_flagsCddf10 = prev ^ 0x10u;
    a_self->saved00 = prev;
    return a_self;
}
