// Source exposure: binary-analysis (the pinned image listing).
// Code origin: from the pinned image listing; adapted from this author's own unit for 0xff0be0, same change.
// SPDX-License-Identifier: CC0-1.0
// 0x1138250 Obj1138250::Function1138250
// CI hash: 0x1138250 ?Function1138250@Obj1138250@@QEAAXI@Z
// Adapted bodies: the compared body, from its twin 0xff0be0 (unmapped/support/Objff0be0)
#include "Obj1138250.h"

// Clears the word except for its top bit, then adds the given bits.
void Obj1138250::Function1138250(std::uint32_t a_bits)
{
    unk18 = (unk18 & kTopBit) | a_bits;
}
