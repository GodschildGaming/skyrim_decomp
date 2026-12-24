// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0x387450 (unmapped/support/Obj387450); types, callees and globals from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0x269ae0 Function269ae0
// CI hash: 0x269ae0 ?Function269ae0@@YAIPEAUWords269ae0@@@Z
// Adapted bodies: the compared body, from its twin 0x387450 (unmapped/support/Obj387450)
#include "FreeFunction_269ae0.h"

#include <intrin.h>

// Reverses the byte order of the four words and returns the last one in its new order.
std::uint32_t Function269ae0(Words269ae0* a_words)
{
    a_words->unk00 = _byteswap_ulong(a_words->unk00);  // swap the first word
    a_words->unk04 = _byteswap_ulong(a_words->unk04);  // swap the second word
    a_words->unk08 = _byteswap_ulong(a_words->unk08);  // swap the third word
    const std::uint32_t last = _byteswap_ulong(a_words->unk0C);  // swap the last word
    a_words->unk0C = last;
    return last;
}
