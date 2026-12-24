// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Owner10f34a0, Function10f34a0, Impl10f34a0, Impl10f34a0::Function10ff8d0, Vector4_10f34a0, x, y, z, w, unk00, impl, a_direction, a_out1, a_out2: GUESS(low) STANDIN; original owner is unknown
#pragma once

#include <cstddef>
#include <cstdint>

struct Vector4_10f34a0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};

class Impl10f34a0
{
public:
    float Function10ff8d0(const Vector4_10f34a0* a_direction, Vector4_10f34a0* a_out1, Vector4_10f34a0* a_out2);  // callee at 0x10ff8d0, declared only
};

class Owner10f34a0
{
public:
    float Function10f34a0(const Vector4_10f34a0* a_direction, Vector4_10f34a0* a_out1, Vector4_10f34a0* a_out2);

    std::uint8_t unk00[0x10];  // 00
    Impl10f34a0* impl;         // 10
};
static_assert(offsetof(Owner10f34a0, impl) == 0x10, "Owner10f34a0::impl offset");
