// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function14ecc80, g_fovScale20d9230, kHalfDegree, kDefaultFactor, a_fov, halfAngle: GUESS(low) STANDIN; what the stored factor is used for is not known
#pragma once

// Half a degree in radians: turns a field of view into half of its angle.
constexpr float kHalfDegree = 0.00872664f;

// guess: one over the tangent of half of 75 degrees, the default field of view.
constexpr float kDefaultFactor = 1.3032254f;

extern float g_fovScale20d9230;  // data at 0x20d9230

// Notes how much wider the given field of view is than the default one.
void Function14ecc80(float a_fov);
