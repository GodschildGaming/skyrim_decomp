// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0x120e4f0 (reconstruction/unmapped/support/FreeFunction_120e4f0.cpp); checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionbbe920, Functionaabb90, a_from, a_to, a_x, a_y, difference, kPi, kTwoPi: GUESS(low)
#pragma once

#include "FreeFunction_120e4f0.h"

// The angle of the direction (a_x, a_y), measured from the y axis; callee at 0xaabb90, declared only.
float Functionaabb90(float a_x, float a_y);

float Functionbbe920(const Vector2& a_from, const Vector2& a_to);
