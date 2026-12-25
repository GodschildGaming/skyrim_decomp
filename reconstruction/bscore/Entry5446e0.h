// Source exposure: mixed (the pinned image listing; through Function_544790.h, community headers).
// Code origin: original reconstruction from the pinned image listing; the array template is that of PairArray_58eb10.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// OwnedArray5446e0, Entry5446e0, ptr, name, owned, unk10: GUESS(low) STANDIN; only the offsets and the destructors are known
#pragma once

#include <cstddef>
#include <cstdint>

#include "../unmapped/support/Function_544790.h"
#include "PairArray_58eb10.h"

// Owns one heap array of strings.
struct OwnedArray5446e0
{
    ~OwnedArray5446e0() { delete ptr; }

    Function_544790* ptr;  // 00
};

struct Entry5446e0
{
    Parteb1100       name;   // 00
    OwnedArray5446e0 owned;  // 08
    std::uint64_t    unk10;  // 10
};
static_assert(offsetof(Entry5446e0, owned) == 0x08, "Entry5446e0::owned offset");
static_assert(sizeof(Entry5446e0) == 0x18, "the step between two elements");
