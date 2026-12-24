// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond1ea00, Spand1ea00, tag, lo, hi, Entryd1ea00, span, start, Stackd1ea00, data, count, Contextd1ea00, unknown, stack, resized1ea00: GUESS(low)
#pragma once

struct Spand1ea00 {
    unsigned char tag, lo, hi;
};

struct Entryd1ea00 {
    const Spand1ea00* span;
    unsigned start;
};

struct Stackd1ea00 {
    Entryd1ea00* data;
    unsigned long long count;
};

struct Contextd1ea00 {
    unsigned char unknown[0x148];
    Stackd1ea00 stack;
};

extern "C" void resized1ea00(Stackd1ea00*, unsigned long long);

void Functiond1ea00(Contextd1ea00* context, unsigned position, int* depth);
