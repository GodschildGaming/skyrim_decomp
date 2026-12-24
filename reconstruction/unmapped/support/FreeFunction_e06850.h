// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Terms_e06850, x, y, z, square, ratio, Step_e06850, Functione06850, terms: GUESS(low)
#pragma once

struct Terms_e06850
{
    float x, y, z;
    float square;
    float ratio;
};

extern "C" const float Step_e06850;

void Functione06850(Terms_e06850* terms);
