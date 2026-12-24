// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionfac2d0, Vectorfac2d0, Entryfac2d0, Settingsfac2d0, Batchfac2d0, g_defaultfac2d0, x, y, z, value, start, rate, count, entries, unknown, reserved, tail: GUESS(low)
#pragma once

struct Vectorfac2d0 {
    float x, y, z;
};

struct Entryfac2d0 {
    Vectorfac2d0 value;
    unsigned char unknown[8];
    float start;
    unsigned char tail[8];
};

struct Settingsfac2d0 {
    unsigned char unknown[0x38];
    float rate;
};

struct Batchfac2d0 {
    unsigned char unknown[0x7c];
    unsigned short count;
    unsigned char reserved[18];
    Entryfac2d0* entries;
};

extern "C" Vectorfac2d0 g_defaultfac2d0;

void Functionfac2d0(const Settingsfac2d0* settings, float time, Batchfac2d0* batch);
