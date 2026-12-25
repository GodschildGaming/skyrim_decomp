// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondf3380, Vec3_df3380, Target_df3380: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3_df3380 {
    float x;
    float y;
    float z;
};
static_assert(sizeof(Vec3_df3380) == 12, "Vec3_df3380 size");

struct Target_df3380 {
    std::uint8_t unk00[0x18];
    Vec3_df3380 pos18;
};
static_assert(offsetof(Target_df3380, pos18) == 0x18, "Target_df3380::pos18 offset");

void Functiondf3380(Target_df3380* a_target, const Vec3_df3380* a_source);
