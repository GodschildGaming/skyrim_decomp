// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionecc0b0, Arrays_ecc0b0, Triple_ecc0b0, Copy_ecc0b0, components, triples, unknown, values: GUESS(low)
#pragma once

struct Triple_ecc0b0 {
    unsigned components[3];
};
struct Arrays_ecc0b0 {
    Triple_ecc0b0 triples[50];
    unsigned char unknown[8];
    unsigned long long values[50];
};

void Copy_ecc0b0(void*, unsigned long long, const void*, unsigned long long);

void Functionecc0b0(Arrays_ecc0b0* arrays, unsigned dest, unsigned source, unsigned count);  // compared: 0xecc0b0
