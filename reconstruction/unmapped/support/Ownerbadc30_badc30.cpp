// Source exposure: mixed (the pinned image listing; a name as repository unit 0xbae940 gives it; names from bshavok/bhkRigidBody.h and bshavok/hkVector4.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xbadc30 Ownerbadc30::Functionbadc30
// Adapted bodies: none.
// CI hash: 0xbadc30 ?Functionbadc30@Ownerbadc30@@SAXAEBUMassPropertiesbadc30@@MAEAUHavokBodySettings@@@Z
#include "Ownerbadc30_badc30.h"

// guess: gives a body the mass properties a_properties, scaled to another mass. Stores a_mass and copies the centre of mass
// and the inertia, then hands the copied inertia to Callee_aab1e0 with the ratio of a_mass to the old mass.
void Ownerbadc30::Functionbadc30(const MassPropertiesbadc30& a_properties, float a_mass, HavokBodySettings& a_settings)
{
    const float factor = a_mass / a_properties.mass;
    a_settings.mass = a_mass;
    CopyVector(a_settings.centerOfMass, a_properties.centerOfMass);
    a_settings.inertiaLocal = a_properties.inertia;
    // The factor is repeated in all four lanes.
    static_cast<hkMatrix3_badc30&>(a_settings.inertiaLocal).Callee_aab1e0(_mm_set1_ps(factor));
}
