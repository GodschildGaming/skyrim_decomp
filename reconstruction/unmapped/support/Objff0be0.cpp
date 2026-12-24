// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xff0be0 Objff0be0::Functionff0be0
// CI hash: 0xff0be0 ?Functionff0be0@Objff0be0@@QEAAXI@Z
// Adapted bodies: none.
#include "Objff0be0.h"

// Clears the word except for its upper half, then adds the given bits.
void Objff0be0::Functionff0be0(std::uint32_t a_bits)
{
    unk10 = (unk10 & kUpperHalf) | a_bits;
}
