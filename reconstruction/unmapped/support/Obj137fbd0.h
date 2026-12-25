// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing after the merged 0x1481690 (unmapped/support/Obj1481690.cpp); the member types come from its header and from Buffer137fad0.h.
// SPDX-License-Identifier: CC0-1.0
// Obj137fbd0, buffer, unk20, handle, items: GUESS(low) STANDIN; original owner is unknown
// Buffer137fad0, Handle1481690, Array1481690: GUESS(low); declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "Buffer137fad0.h"
#include "Obj1481690.h"

// An object with a buffer at its start, a disposable handle and a second buffer; the fields between them are unknown.
// The merged Owner137f320_137f320.h and Owner137f3e0_137f3e0.h declare it as their base class, without its members.
class Obj137fbd0
{
public:
    ~Obj137fbd0();  // compared: 0x137fbd0

    Buffer137fad0 buffer;       // 00
    std::uint8_t  unk20[0x18];  // 20
    Handle1481690 handle;       // 38
    Array1481690  items;        // 48
};
static_assert(offsetof(Obj137fbd0, handle) == 0x38, "Obj137fbd0::handle offset");
static_assert(offsetof(Obj137fbd0, items) == 0x48, "Obj137fbd0::items offset");
