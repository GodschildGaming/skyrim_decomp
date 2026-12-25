// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionde2e0, VecDe2e0, g_vec326fb60, g_lenSq326fb70: GUESS(low)
#pragma once

struct alignas(16) VecDe2e0
{
    float x;  // 0x00
    float y;  // 0x04
    float z;  // 0x08
    float w;  // 0x0C
};

extern const VecDe2e0 g_vec326fb60;  // rva: 0x326fb60
extern float g_lenSq326fb70;         // rva: 0x326fb70

void Functionde2e0();  // compared: 0xde2e0
