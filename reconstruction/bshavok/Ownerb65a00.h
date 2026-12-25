// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through hkReferencedObject_aa26b0.h).
// Code origin: original, from the pinned image listing; the same statements as the matched 0xb64ca0 (bshavok/Ownerb64ca0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Ownerb65a00, SetObject, unk000, objects, a_index, a_object: GUESS(low) STANDIN; the owner is not known. Small functions next to this one pass and read the indices 0 to 2
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_aa26b0.h"

// A class with three counted object pointers.
class Ownerb65a00
{
public:
    void SetObject(std::int32_t a_index, hkReferencedObject* a_object);  // compared: 0xb65a00

    std::uint64_t       unk000[32];  // 000
    hkReferencedObject* objects[3];  // 100
};
static_assert(offsetof(Ownerb65a00, objects) == 0x100, "Ownerb65a00::objects offset");
