// Source exposure: mixed (the pinned image listing; a name as repository unit 0xbae940 gives it; names from bshavok/bhkRigidBody.h and bshavok/hkVector4.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerbadc30, Functionbadc30, a_properties, a_mass, a_settings, a_factor, factor: GUESS(low); the owner is not identified, and that a_settings is a HavokBodySettings is a guess from the places of its three members
// MassPropertiesbadc30, unk00, MassPropertiesbadc30::mass, MassPropertiesbadc30::centerOfMass, inertia: GUESS(low) STANDIN; a placeholder of our own for what a_properties refers to, only what the code uses is declared
// hkMatrix3_badc30: GUESS(low) STANDIN; partial view of hkMatrix3 (bshavok/bhkRigidBody.h), which lacks the function called here
// Callee_aab1e0: GUESS(low); as repository unit 0xbae940 names it
// HavokBodySettings, inertiaLocal, centerOfMass, mass, hkMatrix3, CopyVector: from bshavok/bhkRigidBody.h, labelled there
// hkVector4: from bshavok/hkVector4.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bshavok/bhkRigidBody.h"
#include "../../bshavok/hkVector4.h"

// guess: what a body of a given shape weighs, and how the mass is spread.
struct MassPropertiesbadc30
{
    std::uint32_t unk00;         // 00, only keeps the offset
    float         mass;          // 04
    hkVector4     centerOfMass;  // 10
    hkMatrix3     inertia;       // 20
};
static_assert(offsetof(MassPropertiesbadc30, inertia) == 0x20, "MassPropertiesbadc30::inertia offset");

// A matrix, with the function that is called here.
class hkMatrix3_badc30 : public hkMatrix3
{
public:
    // guess: multiplies the matrix by a_factor, which stands in all four lanes. Not reconstructed here.
    void Callee_aab1e0(const __m128& a_factor);  // callee at 0xaab1e0
};

class Ownerbadc30
{
public:
    // guess: gives a body the mass properties a_properties, scaled to another mass. Stores a_mass and copies the centre of mass
    // and the inertia, then hands the copied inertia to Callee_aab1e0 with the ratio of a_mass to the old mass.
    static void Functionbadc30(const MassPropertiesbadc30& a_properties, float a_mass, HavokBodySettings& a_settings);  // compared: 0xbadc30
};
static_assert(offsetof(HavokBodySettings, inertiaLocal) == 0x60, "HavokBodySettings::inertiaLocal offset");
static_assert(offsetof(HavokBodySettings, centerOfMass) == 0x90, "HavokBodySettings::centerOfMass offset");
static_assert(offsetof(HavokBodySettings, mass) == 0xA0, "HavokBodySettings::mass offset");
