// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function65dae0, Function65f530, g_srcF0_65dae0, g_srcF1_65dae0, g_srcF2_65dae0, g_srcB0_65dae0, g_srcB1_65dae0, g_dstCallback_65dae0, g_dstPtr_65dae0, g_dstB0_65dae0, g_dstB1_65dae0, g_dstF0_65dae0, g_dstF1_65dae0, g_dstF2_65dae0: GUESS(low)
#pragma once

#include <cstdint>

extern float g_srcF0_65dae0;
extern float g_srcF1_65dae0;
extern float g_srcF2_65dae0;
extern std::uint8_t g_srcB0_65dae0;
extern std::uint8_t g_srcB1_65dae0;
extern void (*g_dstCallback_65dae0)();
extern void* g_dstPtr_65dae0;
extern std::uint8_t g_dstB0_65dae0;
extern std::uint8_t g_dstB1_65dae0;
extern float g_dstF0_65dae0;
extern float g_dstF1_65dae0;
extern float g_dstF2_65dae0;

void Function65f530();
void Function65dae0();
