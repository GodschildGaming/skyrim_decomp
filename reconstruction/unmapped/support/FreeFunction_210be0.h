// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function210be0, Pairs210be0, first, second, Copy210be0: GUESS(low)
#pragma once

struct Pairs210be0
{
    unsigned long long first[63];
    unsigned long long second[63];
};

extern "C" void Copy210be0(void*, unsigned long long, const void*, unsigned long long);

void Function210be0(Pairs210be0* dst, unsigned to, const Pairs210be0* src, unsigned from, unsigned count);
