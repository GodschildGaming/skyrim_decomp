// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// HullBuilder10f1270, HullData10f1270, HullConfig10f1270: GUESS(low) STANDIN
// Build, BuildHull10fa090, data, config, plane, a_data, a_points, a_pointCount, a_plane, a_config, a_flag, a_extra: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// The options of one build; copied as a block.
struct HullConfig10f1270
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};

// The working data of the builder; only what this unit stores is named.
struct HullData10f1270
{
    HullConfig10f1270 config;  // 00
    std::uint8_t unk10[0xE0];  // 10
    __m128 plane;              // F0
};
static_assert(offsetof(HullData10f1270, plane) == 0xF0, "plane offset");

int BuildHull10fa090(HullData10f1270* a_data, const __m128* a_points, int a_pointCount, bool a_flag, void* a_extra);  // callee at 0x10fa090

class HullBuilder10f1270
{
public:
    int Build(const __m128* a_points, int a_pointCount, const __m128& a_plane, const HullConfig10f1270* a_config);  // compared: 0x10f1270

    std::uint64_t unk00;    // 00
    std::uint64_t unk08;    // 08
    HullData10f1270* data;  // 10
};
static_assert(offsetof(HullBuilder10f1270, data) == 0x10, "builder data offset");
