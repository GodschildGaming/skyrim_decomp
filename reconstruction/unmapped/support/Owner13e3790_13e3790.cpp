// Source exposure: mixed (the pinned image listing; the included header unmapped/support/FreeFunction_14261c0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x13e3790 Owner13e3790::Alloc
// CI hash: 0x13e3790 ?Alloc@Owner13e3790@@UEAAPEAX_K@Z
// Adapted bodies: none.
#include "Owner13e3790_13e3790.h"

// Gets the memory from the arena.
void* Owner13e3790::Alloc(std::size_t a_size)
{
    return arena.Alloc(a_size);
}
