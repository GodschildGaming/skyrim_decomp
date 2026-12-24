// Source exposure: mixed (the executable's run-time type information; the pinned image listing; the included shared headers).
// Code origin: the class layout and body follow the twin 0xb9c1c0 (reconstruction/bshavok/hkpGroupCollisionFilter_b9c1c0.cpp, same change); names, offsets and callees read from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCollisionFilter and its bases: declared and labelled in the included hkpPairCollisionFilter_b70a50.h
// Clear1nTracksFilter: EXE_RTTI; the image keeps the class in an unnamed namespace, which is left out here
// Clear1nTracksFilter::unk48: GUESS(low); the members are unknown, only the size of the class is used
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpPairCollisionFilter_b70a50.h"

class Clear1nTracksFilter : public hkpCollisionFilter
{
public:
    Clear1nTracksFilter();
    virtual ~Clear1nTracksFilter() = default;

    static void operator delete(void* a_ptr, std::size_t a_size) { DeallocateTagged(a_ptr, a_size); }

    std::uint8_t unk48[0x8];  // 48
};
static_assert(sizeof(Clear1nTracksFilter) == 0x50, "the size the deleting destructor frees");
