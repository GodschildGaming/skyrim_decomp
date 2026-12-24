// Source exposure: mixed (the pinned image listing).
// Code origin: reconstruction from the pinned image listing; the part that frees the table follows the merged unit 0xd12570 (unmapped/support/Objd12570)
// SPDX-License-Identifier: CC0-1.0
// Objd5f3f0, Functiond5f3f0, handle, tableB0: GUESS(low) STANDIN; the class is not identified
// SharedHandled5f3f0, OwnedTabled5f3f0: GUESS(low) STANDIN
// GASObject, GMemoryHeap, g_globalHeap3275ae0: declared and labelled in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "GASObject_d125c0.h"

// A counted heap block; whoever takes the count to zero frees it.
struct SharedHandled5f3f0
{
    void Release()
    {
        if (--refCount == 0) {
            g_globalHeap3275ae0->Free(this);
        }
    }

    std::int32_t refCount;  // 00
};

// A heap block that owns one more heap block.
struct OwnedTabled5f3f0
{
    void* data;  // 00
};

// guess: a prototype object of the script runtime. The merged Ownerd5df10 in Ownerd5df10_d5df10.h
// is another partial view of the class with this table; it declares slot 0 and none of these members.
class Objd5f3f0 : public GASObject
{
public:
    void Functiond5f3f0();  // compared: 0xd5f3f0; slot 1 of the table at 0x1a2c020

    SharedHandled5f3f0* handle;       // 68
    std::uint8_t        gap70[0x40];  // 70
    OwnedTabled5f3f0*   tableB0;      // B0
};
static_assert(offsetof(Objd5f3f0, handle) == 0x68, "Objd5f3f0::handle offset");
static_assert(offsetof(Objd5f3f0, tableB0) == 0xB0, "Objd5f3f0::tableB0 offset");
