// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1601b10 LoadOrderEntry_1601b10::Function1601b10
// CI hash: 0x1601b10 ?Function1601b10@LoadOrderEntry_1601b10@@QEBAEXZ
// Adapted bodies: none.
#include "LoadOrderEntry_1601b10.h"

// Returns the byte at 0xE2 of the described object.
std::uint8_t LoadOrderEntry_1601b10::Function1601b10() const
{
    return entry->unkE2;
}
