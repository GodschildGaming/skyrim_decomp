// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione784b0, GridE784b0, SampleE784b0, BeginE784b0, EmitE784b0, width, height, depth, low, high, samples, count, x, y, z, w: GUESS(low)
#pragma once

struct SampleE784b0
{
    float x, y, z, w;
};

struct GridE784b0
{
    unsigned width, height, depth;
    float low, high;
    SampleE784b0* samples;
    unsigned long long count;
};

extern void BeginE784b0(void*, unsigned, unsigned, unsigned, float, float);
extern void EmitE784b0(void*, float, float, float, float);

void Functione784b0(const GridE784b0* grid, void* output);
