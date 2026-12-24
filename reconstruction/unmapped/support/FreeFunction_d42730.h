// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond42730, Pair_d42730, first, second, Slots_d42730, unknown, pairs, mask: GUESS(low)
#pragma once

struct Pair_d42730 {
    unsigned first, second;
};

struct Slots_d42730 {
    unsigned char unknown[0x7e0];
    Pair_d42730 pairs[4];
    unsigned mask;
};

void Functiond42730(Slots_d42730* slots, unsigned index, const Pair_d42730* value);
