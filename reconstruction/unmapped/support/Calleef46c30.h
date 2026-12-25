// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Segmentf46c30, Calleef46c30, Calleef46c30::SqrDistance, a_segment, a_other, a_s, a_t: GUESS(low)
#pragma once

// A segment given by its start and the step to its end. Declared without its members because the point types on main
// that its users need clash with each other; unmapped/support/Ownerf46b40_f46b40.h defines it.
struct Segmentf46c30;

// Holds the declaration of the function at 0xf46c30 only, so that its callers share one name for it.
class Calleef46c30
{
public:
    // Not reconstructed here; guess: squared distance between two segments.
    static float SqrDistance(const Segmentf46c30& a_segment, const Segmentf46c30& a_other, float& a_s, float& a_t);
};
