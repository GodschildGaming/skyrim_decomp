// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function764280, Source_764280, reserved, x, y, z, lookup_764280, resolve_764280, check_764280, g_source_764280, g_active_764280, g_position_764280, g_scale_764280, g_defaultScale_764280: GUESS(low)
#pragma once

struct Source_764280 {
    char reserved[0x54];
    float x, y, z;
};

extern "C" {
void* lookup_764280(unsigned id);
void* resolve_764280(Source_764280*);
int check_764280(void*, void*);
extern Source_764280* g_source_764280;
extern bool g_active_764280;
extern float g_position_764280[3];
extern float g_scale_764280;
extern const float g_defaultScale_764280;
}

void Function764280();
