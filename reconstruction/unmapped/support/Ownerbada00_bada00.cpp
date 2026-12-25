// Source exposure: mixed (the pinned image listing; names from bshavok/hkReferencedObject_aa26b0.h and bshavok/hkpRagdollConstraintData_b87e20.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xbada00 Ownerbada00::Functionbada00
// Adapted bodies: none.
// CI hash: 0xbada00 ?Functionbada00@Ownerbada00@@SAXAEBUAtoms_bada00@@AEAU2@@Z
#include "Ownerbada00_bada00.h"

// Copies a_source to a_target, then adds a reference to each of the motors that a_target now shares with it, except
// those that are null.
void Ownerbada00::Functionbada00(const Atoms_bada00& a_source, Atoms_bada00& a_target)
{
    a_target = a_source;
    for (std::int32_t i = 0; i < kMotorCount; ++i) {
        if (a_target.motors[i]) {
            a_target.motors[i]->AddReference();
        }
    }
}
