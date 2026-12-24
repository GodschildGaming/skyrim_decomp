// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0xab1570 (bshavok/hkClassMember_ab1570); types, offsets, callees and globals from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// FaceParameter, mode, fallback, nonnegative, faceParameters, Function3bf420: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// One face parameter. The merged TESNPC_276cc0.cpp declares the same record and table, but no merged header does.
struct FaceParameter
{
    std::uint32_t mode;       // 00
    const void* fallback;     // 08
    const void* nonnegative;  // 10
};
static_assert(sizeof(FaceParameter) == 0x18, "FaceParameter size");

extern const FaceParameter faceParameters[];

const FaceParameter* Function3bf420(std::int32_t a_index);  // compared: 0x3bf420
