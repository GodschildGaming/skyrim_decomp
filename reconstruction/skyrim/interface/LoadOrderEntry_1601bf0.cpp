// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from its twin 0x1601b10 (reconstruction/skyrim/interface/LoadOrderEntry_1601b10.cpp); the offset from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1601bf0 LoadOrderEntry_1601bf0::Function1601bf0
// CI hash: 0x1601bf0 ?Function1601bf0@LoadOrderEntry_1601bf0@@QEBAEXZ
// Adapted bodies: the compared body, from its twin 0x1601b10 (reconstruction/skyrim/interface/LoadOrderEntry_1601b10.cpp).
#include "LoadOrderEntry_1601bf0.h"

// Returns the byte at 0xE1 of the described object.
std::uint8_t LoadOrderEntry_1601bf0::Function1601bf0() const
{
    return entry->unkE1;
}
