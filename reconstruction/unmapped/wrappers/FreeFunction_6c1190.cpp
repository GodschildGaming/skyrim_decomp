// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x6c1190 Function6c1190
// CI hash: 0x6c1190 ?Function6c1190@@YAMXZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_6c1190.h"

// A full turn in radians, divided over the range of the generator.
constexpr float kRadiansPerStep6c1190 = 1.46291812e-9f;

// Returns a random angle from zero to a full turn.
float Function6c1190()
{
    return GetGenerator6c1190()->Next6c1190() * kRadiansPerStep6c1190;
}
