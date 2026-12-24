// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function85a0b0, a_arc, a_radius, g_maxAngleDegrees20a23c8, g_minAngleDegrees20a23b0, kRadiansPerDegree: GUESS(low)
#pragma once

// The two limits, in degrees, that the game keeps as globals.
extern float g_maxAngleDegrees20a23c8;
extern float g_minAngleDegrees20a23b0;

// Turns an arc length on a circle into an angle in radians, kept between the two limits.
float Function85a0b0(float a_arc, float a_radius);  // compared: 0x85a0b0
