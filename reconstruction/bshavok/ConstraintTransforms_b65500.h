// Source exposure: mixed (the pinned image listing; Fallout 4 symbol-file names through the included hkMatrix3f_aab170.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ConstraintTransforms, Functionb65500, Functionb65520, unk00, firstRotation, secondRotation, unk60, a_out: GUESS(low); the owner class is not proven
// ConstraintTransforms: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkMatrix3f_aab170.h"

// Partial view of an object that holds two three-column matrices, guess: the rotations of a constraint's two frames.
// The function directly before it in the image writes the same columns.
class ConstraintTransforms
{
public:
    // Copies the first matrix to a_out.
    void Functionb65500(hkMatrix3f& a_out) const;  // compared: 0xb65500
    // Copies the second matrix to a_out.
    void Functionb65520(hkMatrix3f& a_out) const;  // 0xb65520, compared in its own unit

    alignas(16) std::uint8_t unk00[0x30];  // 00
    hkMatrix3f firstRotation;    // 30
    hkVector4f unk60;            // 60; not read here
    hkMatrix3f secondRotation;   // 70
};
static_assert(offsetof(ConstraintTransforms, firstRotation) == 0x30, "ConstraintTransforms::firstRotation offset");
static_assert(offsetof(ConstraintTransforms, secondRotation) == 0x70, "ConstraintTransforms::secondRotation offset");
