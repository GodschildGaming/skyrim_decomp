// Source exposure: mixed (the pinned image listing; community source through Obj3de840.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj3de840_174c540, unk98, unkA0, unkA1, unkA8, g_unk31e0850, g_unk31e07a0: GUESS(low) STANDIN; the owner class is not identified
#pragma once

#include <cstddef>
#include <cstdint>

#include "Obj3de840.h"

// The merged Obj3de840 ends after its second array; the two globals are 0xB0 bytes apart.
class Obj3de840_174c540 : public Obj3de840
{
public:
    std::uint64_t unk98;  // 98
    std::uint8_t unkA0;   // A0
    std::uint8_t unkA1;   // A1
    std::uint64_t unkA8;  // A8
};
static_assert(sizeof(Obj3de840_174c540) == 0xB0, "Obj3de840_174c540 size");

extern Obj3de840_174c540 g_unk31e0850;
extern Obj3de840_174c540 g_unk31e07a0;
