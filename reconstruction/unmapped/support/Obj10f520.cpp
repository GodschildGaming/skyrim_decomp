// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x10f520 Obj10f520::Function10f520
// CI hash: 0x10f520 ?Function10f520@Obj10f520@@QEBAPEAUEntry10f520@@I@Z
// Adapted bodies: none.
#include "Obj10f520.h"

// Returns the address of one entry.
Entry10f520* Obj10f520::Function10f520(std::uint32_t a_index) const
{
    return unk00 + a_index;
}
