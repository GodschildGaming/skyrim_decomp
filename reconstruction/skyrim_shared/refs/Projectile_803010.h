// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin unmapped/leaves/ThunkLeaf4a1270.cpp (0x4a1270); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Projectile, soundHandle, BSSoundHandle, IsValid: declared in Projectile_7fc340.h, labelled there
// Projectile_803010, IsSoundValid: GUESS(low)
// Adapted bodies: the compared body, from its twin 0x4a1270 (reconstruction/unmapped/leaves/ThunkLeaf4a1270.cpp).
#pragma once

#include "Projectile_7fc340.h"

// The merged Projectile lacks this member.
class Projectile_803010 : public Projectile
{
public:
    bool IsSoundValid();  // compared: 0x803010
};
