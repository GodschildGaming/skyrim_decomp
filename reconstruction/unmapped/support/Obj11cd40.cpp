// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11cd40 Obj11cd40::Function11cd40
// CI hash: 0x11cd40 ?Function11cd40@Obj11cd40@@QEBAPEAUEntry11cd40@@_K@Z
// Adapted bodies: none.
#include "Obj11cd40.h"

// Returns the address of one entry.
Entry11cd40* Obj11cd40::Function11cd40(std::uint64_t a_index) const
{
    return unk00 + a_index;
}
