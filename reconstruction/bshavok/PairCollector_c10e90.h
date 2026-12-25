// Source exposure: mixed (the pinned image listing; through hkArray.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PairCollector_c10e90, Add, first, second, unk00, object, a_first, a_second, a_pairs, CollidingPart_c10e90, ObjectPair_c10e90: GUESS(low)
// hkArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
// hkArrayUtil, hkContainerHeapAllocator: from the included headers, labelled there
// Use: GUESS(low); the image holds this code twice, and the number tells the two copies apart
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkArray.h"

// Something that belongs to an object.
struct CollidingPart_c10e90
{
    std::uint64_t unk00[2];  // 00
    void*         object;    // 10
};
static_assert(offsetof(CollidingPart_c10e90, object) == 0x10, "object offset");

struct ObjectPair_c10e90
{
    void* first;   // 00
    void* second;  // 08
};

// No data members: partial view of PairCollector_c10e90.
template <int Use>
class PairCollector_c10e90
{
public:
    static void Add(const CollidingPart_c10e90* a_first, const CollidingPart_c10e90* a_second, hkArray<ObjectPair_c10e90>* a_pairs);
};
