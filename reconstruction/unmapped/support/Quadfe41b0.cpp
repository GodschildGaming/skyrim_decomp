// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0xcb1e70 (unmapped/support/Objcb1e70); types, callees and globals from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfe41b0 Quadfe41b0::operator=
// CI hash: 0xfe41b0 ??4Quadfe41b0@@QEAAAEAV0@AEBV0@@Z
// Adapted bodies: the compared body, from its twin 0xcb1e70 (unmapped/support/Objcb1e70)
#include "Quadfe41b0.h"

// Copies the four words.
Quadfe41b0& Quadfe41b0::operator=(const Quadfe41b0& a_rhs)
{
    unk00 = a_rhs.unk00;
    unk04 = a_rhs.unk04;
    unk08 = a_rhs.unk08;
    unk0C = a_rhs.unk0C;
    return *this;
}
