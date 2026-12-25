// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function43fc20, CameraCtx_43fc20, LodData_43fc20, LodHolder_43fc20, g_flagA_43fc20, g_flagB_43fc20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CameraCtx_43fc20 {
    std::uint8_t unk00[0x80];
    float dist80;
};

static_assert(offsetof(CameraCtx_43fc20, dist80) == 0x80, "");

struct LodData_43fc20 {
    std::uint8_t unk00[0x122];
    std::uint16_t maxLevel122;
    std::uint16_t count124;
    std::uint8_t unk126[0x6];
    std::int32_t currentLevel12C;
};

static_assert(offsetof(LodData_43fc20, maxLevel122) == 0x122, "");
static_assert(offsetof(LodData_43fc20, count124) == 0x124, "");
static_assert(offsetof(LodData_43fc20, currentLevel12C) == 0x12C, "");

struct LodHolder_43fc20 {
    std::uint8_t unk00[0x158];
    float threshold158;
    std::uint8_t unk15C[0x24];
    LodData_43fc20* lodData180;
};

static_assert(offsetof(LodHolder_43fc20, threshold158) == 0x158, "");
static_assert(offsetof(LodHolder_43fc20, lodData180) == 0x180, "");

extern bool g_flagA_43fc20;
extern bool g_flagB_43fc20;

void Function43fc20(const CameraCtx_43fc20* a_ctx, LodHolder_43fc20* a_holder, bool a_forceMax);
