// Source exposure: mixed (the pinned image listing).
// Code origin: written from the pinned image listing as a twin of 0xd5f3f0 (thirdparty/scaleform/Objd5f3f0_d5f3f0), this author's own unit in the same change
// Adapted bodies: the compared body, from its twin 0xd5f3f0 (thirdparty/scaleform/Objd5f3f0_d5f3f0)
// SPDX-License-Identifier: CC0-1.0
// Objdd7500, Functiondd7500, handle, tableA8: GUESS(low) STANDIN; the class is not identified
// SharedHandled5f3f0, OwnedTabled5f3f0, GASObject, GMemoryHeap, g_globalHeap3275ae0: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "Objd5f3f0_d5f3f0.h"

// guess: a prototype object of the script runtime. The merged Ownerdd74d0 in Ownerdd74d0_dd74d0.h
// is another partial view of the class with this table; it declares slot 0 and none of these members.
class Objdd7500 : public GASObject
{
public:
    void Functiondd7500();  // compared: 0xdd7500; slot 1 of the table at 0x1a38df0

    SharedHandled5f3f0* handle;       // 68
    std::uint8_t        gap70[0x38];  // 70
    OwnedTabled5f3f0*   tableA8;      // A8
};
static_assert(offsetof(Objdd7500, handle) == 0x68, "Objdd7500::handle offset");
static_assert(offsetof(Objdd7500, tableA8) == 0xA8, "Objdd7500::tableA8 offset");
