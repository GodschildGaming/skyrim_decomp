// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function65f530, g_sequence65f530, g_current65f530, g_ticks65f530, g_previous65f530, g_tickScale65f530, g_timeScale65f530, g_clock65f530, ReadClock65f530: GUESS(low)
#pragma once

extern unsigned g_sequence65f530;
extern float g_current65f530;
extern unsigned g_ticks65f530;
extern float g_previous65f530;
extern const float g_tickScale65f530;
extern const float g_timeScale65f530;
extern void* g_clock65f530;
float ReadClock65f530(void* clock);

float Function65f530(unsigned mode, bool suppress);
