// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: the class declarations and the destructor body are those of the merged unit 0x4b03b0 (BSTempEffectParticle_4b03b0), checked against the pinned image listing of this function.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4ae770 BSTempEffectParticle::~BSTempEffectParticle
// CI hash: 0x4ae770 ??1BSTempEffectParticle@@UEAA@XZ
// Adapted bodies: BSTempEffectParticle::~BSTempEffectParticle repeats the body of the merged unit 0x4b03b0 (reconstruction/unmapped/support/BSTempEffectParticle_4b03b0.cpp).
#include "BSTempEffectParticle_4ae770.h"

// Clears the particle object, detaches its node from the parent and releases it; the members then release the rest.
BSTempEffectParticle::~BSTempEffectParticle()
{
    ClearParticleObject();
    if (particleObject30.ptr != nullptr && particleObject30.ptr->parent30 != nullptr) {
        particleObject30.ptr->parent30->DetachFromParent(particleObject30.ptr);
    }
    particleObject30 = nullptr;
}
