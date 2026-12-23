// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond0cec0, Pair_d0cec0, Channel_d0cec0, unknown, prefix, first, second, mode0_d0cec0, mode1_d0cec0, mode2_d0cec0: GUESS(low)
#pragma once

struct Channel_d0cec0
{
    unsigned char unknown[24];
};

struct Pair_d0cec0
{
    unsigned char prefix[32];
    Channel_d0cec0 first;
    Channel_d0cec0 second;
};

extern "C" void mode0_d0cec0(Channel_d0cec0*, void*);
extern "C" void mode1_d0cec0(Channel_d0cec0*, void*);
extern "C" void mode2_d0cec0(Channel_d0cec0*, void*);

extern "C" void Functiond0cec0(Pair_d0cec0* pair, void* value, unsigned mode);
