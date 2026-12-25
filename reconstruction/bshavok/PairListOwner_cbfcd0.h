// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PairListOwner_cbfcd0, PairListOwner_cbfcd0::Functioncbfcd0, PairListOwner_cbfcd0::Functioncbfde0, unk00, pairs78, pairs88, PointerPair_cbfcd0, first, second, AppendPair_cbfcd0, a_first, a_second, a_pairs: GUESS(low) STANDIN; the class and what the pairs hold are not known
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkArray.h"

struct PointerPair_cbfcd0
{
    void* first;   // 00
    void* second;  // 08
};

// An object that keeps two lists of pointer pairs.
class PairListOwner_cbfcd0
{
public:
    // Adds a pair to the first list.
    void Functioncbfcd0(void* a_first, void* a_second);  // compared: 0xcbfcd0
    // Adds a pair to the second list.
    void Functioncbfde0(void* a_first, void* a_second);  // compared: 0xcbfde0

    std::uint64_t               unk00[15];  // 00
    hkArray<PointerPair_cbfcd0> pairs78;    // 78
    hkArray<PointerPair_cbfcd0> pairs88;    // 88
};
static_assert(offsetof(PairListOwner_cbfcd0, pairs78) == 0x78, "PairListOwner_cbfcd0::pairs78 offset");
static_assert(offsetof(PairListOwner_cbfcd0, pairs88) == 0x88, "PairListOwner_cbfcd0::pairs88 offset");
