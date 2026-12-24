// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0x1305600 (unmapped/support/FreeFunction_1305600); types, offsets, callees and globals from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1305230 Function1305230
// CI hash: 0x1305230 ?Function1305230@@YAPEBDPEBUOwner1305230@@@Z
// Adapted bodies: the compared body, from its twin 0x1305600 (unmapped/support/FreeFunction_1305600).
#include "FreeFunction_1305230.h"

// Returns the text of the held object, or the shared empty text when none is held.
const char* Function1305230(const Owner1305230* a_owner)
{
    TextSource1308740* source = a_owner->unk18;
    if (source) {
        return Function1308740(source);
    }
    return g_emptyText1b58020;
}
