// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11ec2f0, Vec3_11ec2f0, Pair_11ec2f0: GUESS(low)
#pragma once

#include <cstddef>

struct Vec3_11ec2f0
{
    float x;
    float y;
    float z;
};

struct Pair_11ec2f0
{
    Vec3_11ec2f0 first;
    Vec3_11ec2f0 second;
};
static_assert(offsetof(Pair_11ec2f0, second) == 0x0C, "Pair_11ec2f0::second offset");

void Function11ec2f0(Pair_11ec2f0* a_out, const Vec3_11ec2f0* a_first, const Vec3_11ec2f0* a_second);  // compared: 0x11ec2f0
