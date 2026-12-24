// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; Fallout 4 symbol-file names through the included hkMatrix3f_aab170.h).
// Code origin: stamped as a twin of 0xb65500 (bshavok/ConstraintTransforms_b65500, same change): source copied; the matrix is the one at offset 0x30.
// SPDX-License-Identifier: CC0-1.0
// ConstraintRotations, Functionb77ad0, Functionb77af0, unk00, firstRotation, secondRotation, a_out: GUESS(low); the owner class is not proven
// ConstraintRotations: STANDIN GUESS(low)
// hkpRagdollLimitsData::setConeLimitStabilization: CRASHLOGGER_PDB(59818@2026.10.24); the name of 0xb77b20, cited in the class comment only
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkMatrix3f_aab170.h"

// Partial view of an object that holds two three-column matrices, guess: the rotations of a constraint's two frames.
// The function directly before it in the image writes the same columns, and hkpRagdollLimitsData::setConeLimitStabilization follows 0xb77af0.
class ConstraintRotations
{
public:
    // Copies the first matrix to a_out.
    void Functionb77ad0(hkMatrix3f& a_out) const;  // compared: 0xb77ad0
    // Copies the second matrix to a_out.
    void Functionb77af0(hkMatrix3f& a_out) const;  // 0xb77af0, compared in its own unit

    alignas(16) std::uint8_t unk00[0x30];  // 00
    hkMatrix3f firstRotation;    // 30
    hkMatrix3f secondRotation;   // 60
};
static_assert(offsetof(ConstraintRotations, firstRotation) == 0x30, "ConstraintRotations::firstRotation offset");
static_assert(offsetof(ConstraintRotations, secondRotation) == 0x60, "ConstraintRotations::secondRotation offset");
