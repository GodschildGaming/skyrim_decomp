// Source exposure: mixed (the executable's run-time type information; the pinned image listing; the included shared headers).
// Code origin: the emission form follows the merged 0x107f300 (reconstruction/bshavok/BhkCollisionFilter_107f300.cpp); the class is read from the image's type information.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCollisionFilter and its bases: declared and labelled in the included hkpPairCollisionFilter_b70a50.h
// hkpGroupCollisionFilter: EXE_RTTI
// hkpGroupCollisionFilter::ungroupedCollide, groupMasks: GUESS(low); offsets, sizes and roles from the constructor at 0xba5fb0 and the setter at 0xba6020
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpPairCollisionFilter_b70a50.h"

class hkpGroupCollisionFilter : public hkpCollisionFilter
{
public:
    hkpGroupCollisionFilter();
    virtual ~hkpGroupCollisionFilter() = default;

    static void operator delete(void* a_ptr, std::size_t a_size) { DeallocateTagged(a_ptr, a_size); }

    bool          ungroupedCollide;  // 48
    std::uint32_t groupMasks[32];    // 4C
};
static_assert(sizeof(hkpGroupCollisionFilter) == 0xD0, "the size the deleting destructor frees");
