// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the body has the form of the merged unit skyrim_shared/actors/Character_8f1b70.cpp, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15ed0d0 Function15ed0d0
// Adapted bodies: Character::Interpolate (merged unit skyrim_shared/actors/Character_8f1b70.cpp, CC0-1.0), with another parameter order
#include "FreeFunction_15ed0d0.h"

// Interpolates linearly between two values; the fraction is not clamped.
float Function15ed0d0(float a_from, float a_to, float a_fraction)
{
    return (a_to - a_from) * a_fraction + a_from;
}
