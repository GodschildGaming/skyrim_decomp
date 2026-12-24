// Source exposure: binary-analysis (the pinned image listing).
// Code origin: from the pinned image listing; adapted from this author's own unit for 0xff0be0, same change.
// SPDX-License-Identifier: CC0-1.0
// 0x1138270 Obj1138270::Function1138270
// CI hash: 0x1138270 ?Function1138270@Obj1138270@@QEAAXI@Z
// Adapted bodies: the compared body, from its twin 0xff0be0 (unmapped/support/Objff0be0)
#include "Obj1138270.h"

// Clears the word except for its top bit, then adds the given bits.
void Obj1138270::Function1138270(std::uint32_t a_bits)
{
    unk28 = (unk28 & kTopBit) | a_bits;
}
