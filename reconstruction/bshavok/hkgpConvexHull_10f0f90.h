// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, CommonLibSSE-NG, through the included header).
// Code origin: adapted from the merged twin 0xebb350 (reconstruction/unmapped/leaves/Unkebb350_ebb350.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0xebb350 (reconstruction/unmapped/leaves/Unkebb350_ebb350.cpp)
// hkgpConvexHull: EXE_RTTI
// hkReferencedObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
// Function10f0f90, State10f0f90, state, unk000, unk1C0, unk1C4, a_value: GUESS(low) STANDIN
// The owner: GUESS(low); the destructor at 0x10f0f00 frees an object of size 1D0 through the pointer at 10, and the member set here lies inside that size
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject.h"

// The object that holds the hull's data; its size is the one the destructor of the hull frees.
struct State10f0f90
{
    std::uint8_t unk000[0x1C0];  // 000
    std::uint32_t unk1C0;        // 1C0
    std::uint8_t unk1C4[0xC];    // 1C4
};
static_assert(offsetof(State10f0f90, unk1C0) == 0x1C0, "unk1C0 offset");
static_assert(sizeof(State10f0f90) == 0x1D0, "State10f0f90 size");

class hkgpConvexHull : public hkReferencedObject
{
public:
    ~hkgpConvexHull() override;  // 00

    void Function10f0f90(std::uint32_t a_value);  // compared: 0x10f0f90

    State10f0f90* state;  // 10
};
static_assert(offsetof(hkgpConvexHull, state) == 0x10, "state offset");
