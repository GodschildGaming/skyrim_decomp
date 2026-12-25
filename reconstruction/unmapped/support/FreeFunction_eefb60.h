// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioneefb60, Boundseefb60, unknown, left, right, top, bottom: GUESS(low)
#pragma once

struct Boundseefb60 {
    unsigned char unknown[0x150];
    float left, right, top, bottom;
};

void Functioneefb60(Boundseefb60* bounds, float aspect, bool adjustHeight);
