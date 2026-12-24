// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15fa5a0 Obj15fa5a0::Function15fa5a0
// CI hash: 0x15fa5a0 ?Function15fa5a0@Obj15fa5a0@@QEAAXI@Z
// Adapted bodies: none
#include "Obj15fa5a0.h"

// Clears the given flags.
void Obj15fa5a0::Function15fa5a0(std::uint32_t mask)
{
    unk08 &= ~mask;
}
