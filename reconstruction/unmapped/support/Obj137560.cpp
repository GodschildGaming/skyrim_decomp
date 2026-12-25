// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x137560 Obj137560::Function137560
// CI hash: 0x137560 ?Function137560@Obj137560@@QEAAXIPEAX0@Z
// Adapted bodies: none.
#include "Obj137560.h"

// Stores one entry; the second argument is not used.
void Obj137560::Function137560(std::uint32_t a_index, void* a_unused, void* a_value)
{
    unk00[a_index] = a_value;
}
