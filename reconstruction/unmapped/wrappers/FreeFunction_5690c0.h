// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Sphere5690c0, Host5690c0, DistanceSquared5690c0, Function5690c0, unk00, center, radius: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Sphere5690c0
{
    std::uint32_t unk00;  // 00
    float center[3];      // 04
    float radius;         // 10
};

struct Host5690c0;

float DistanceSquared5690c0(const Host5690c0* a_host, const float* a_point);
bool Function5690c0(const Host5690c0* a_host, const Sphere5690c0* a_sphere);
