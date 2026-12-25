// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x145350 Obj145350::operator-=
// CI hash: 0x145350 ??ZObj145350@@QEAAAEAV0@_J@Z
// Adapted bodies: none.
#include "Obj145350.h"

// Moves the position back by a number of characters.
Obj145350& Obj145350::operator-=(std::int64_t a_count)
{
    unk00 -= a_count;
    return *this;
}
