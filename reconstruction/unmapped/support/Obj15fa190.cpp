// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15fa190 Obj15fa190::Function15fa190
// CI hash: 0x15fa190 ?Function15fa190@Obj15fa190@@QEBA_NI@Z
// Adapted bodies: none
#include "Obj15fa190.h"

// Reports whether any of the given flags is set.
bool Obj15fa190::Function15fa190(std::uint32_t mask) const
{
    return (unk08 & mask) != 0;
}
