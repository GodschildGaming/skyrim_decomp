// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function256450, Function256520, Target_256450, Vector_256450, a_target, a_point, a_mode, a_flag, a_x, a_y, x, y, w: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class Target_256450;

// A point of the plane with its common divisor.
struct Vector_256450
{
    float x;  // 00
    float y;  // 04
    float w;  // 08
};

bool Function256520(Target_256450* a_target, float a_x, float a_y, std::uint8_t a_mode, bool a_flag);  // callee at 0x256520

bool Function256450(Target_256450* a_target, const Vector_256450& a_point, std::uint8_t a_mode, bool a_flag);
