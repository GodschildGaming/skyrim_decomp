// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Sphere565530, Host565530, DistanceSquared565530, Function565530, unk00, center, radius: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Sphere565530
{
    std::uint32_t unk00;  // 00
    float center[3];      // 04
    float radius;         // 10
};

struct Host565530;

float DistanceSquared565530(const Host565530* a_host, const float* a_point);
bool Function565530(const Host565530* a_host, const Sphere565530* a_sphere);
