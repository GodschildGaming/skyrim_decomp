// Source exposure: mixed (the pinned image listing; names from bshavok/hkReferencedObject_aa26b0.h and bshavok/hkpRagdollConstraintData_b87e20.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerbada00, Functionbada00, a_source, a_target, unk000, motors, kMotorCount, i: GUESS(low); the owner is not identified
// Atoms_bada00: GUESS(low) STANDIN; partial view of hkpRagdollConstraintData::Atoms (bshavok/hkpRagdollConstraintData_b87e20.h), which does not declare its motors as counted objects; that these are those atoms is a guess from the place of the three pointers
// hkReferencedObject, AddReference: from bshavok/hkReferencedObject_aa26b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkReferencedObject_aa26b0.h"

constexpr std::int32_t kMotorCount = 3;

struct Atoms_bada00
{
    // guess: copies every member, the motors as plain pointers. Not reconstructed here.
    Atoms_bada00& operator=(const Atoms_bada00& a_source);  // callee at 0xb88120

    std::uint64_t       unk000[28];           // 000, only keeps the offsets
    hkReferencedObject* motors[kMotorCount];  // 0E0
};
static_assert(offsetof(Atoms_bada00, motors) == 0xE0, "Atoms_bada00::motors offset");

class Ownerbada00
{
public:
    // Copies a_source to a_target, then adds a reference to each of the motors that a_target now shares with it, except
    // those that are null.
    static void Functionbada00(const Atoms_bada00& a_source, Atoms_bada00& a_target);  // compared: 0xbada00
};
