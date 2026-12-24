// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin unmapped/leaves/ThunkLeaf4a1270.cpp (0x4a1270); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x803010 Projectile_803010::IsSoundValid
// CI hash: 0x803010 ?IsSoundValid@Projectile_803010@@QEAA_NXZ
// Adapted bodies: the compared body, from its twin 0x4a1270 (reconstruction/unmapped/leaves/ThunkLeaf4a1270.cpp).
#include "Projectile_803010.h"

// Tells whether the sound handle of the projectile refers to a live sound.
bool Projectile_803010::IsSoundValid()
{
    return soundHandle.IsValid();
}
