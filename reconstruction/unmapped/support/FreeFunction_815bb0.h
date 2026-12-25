// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function815bb0, Vec3_815bb0, kThreshold_815bb0, OnClose_815bb0: GUESS(low)
#pragma once

struct Vec3_815bb0 {
    float x;
    float y;
    float z;
};

extern const float kThreshold_815bb0;

bool OnClose_815bb0(const Vec3_815bb0* a_a, const Vec3_815bb0* a_b);

bool Function815bb0(const Vec3_815bb0* a_a, const Vec3_815bb0* a_b);
