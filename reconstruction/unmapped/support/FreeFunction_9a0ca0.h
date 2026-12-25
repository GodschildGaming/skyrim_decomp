// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// RenderState_9a0ca0, DisplaySlot_9a0ca0, DisplayMgr_9a0ca0, g_displayMgr_9a0ca0, g_src0_9a0ca0, g_src1_9a0ca0, g_src2_9a0ca0, g_src3_9a0ca0, g_scale_9a0ca0, g_dst0_9a0ca0, g_dst1_9a0ca0, g_dst2_9a0ca0, g_dst3_9a0ca0, Function9a0ca0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RenderState_9a0ca0
{
    std::uint8_t unk00[0x08];
    bool enabled08;
};

static_assert(offsetof(RenderState_9a0ca0, enabled08) == 0x08, "layout");

struct DisplaySlot_9a0ca0
{
    RenderState_9a0ca0* state00;
};

struct DisplayMgr_9a0ca0
{
    std::uint8_t unk00[0x28];
    DisplaySlot_9a0ca0* slot28;
};

static_assert(offsetof(DisplayMgr_9a0ca0, slot28) == 0x28, "layout");

extern DisplayMgr_9a0ca0* g_displayMgr_9a0ca0;
extern const float g_src0_9a0ca0;
extern const float g_src1_9a0ca0;
extern const float g_src2_9a0ca0;
extern const float g_src3_9a0ca0;
extern const float g_scale_9a0ca0;
extern float g_dst0_9a0ca0;
extern float g_dst1_9a0ca0;
extern float g_dst2_9a0ca0;
extern float g_dst3_9a0ca0;

void Function9a0ca0();
