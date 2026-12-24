// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function890d50, Resource890d50, State890d50, CopyBase890d50, methods, references, release, reserved, shared, first, second, third, fourth, unknown, block, unused, words: GUESS(low)
#pragma once

#include <intrin.h>

struct Resource890d50 {
    struct {
        void (*unused)();
        void (*release)(Resource890d50*);
    }* methods;
    long references;
};

struct State890d50 {
    unsigned char reserved[0x118];
    Resource890d50* shared;
    unsigned first, second, third, fourth;
    unsigned char unknown[0x30];
    struct {
        unsigned words[4];
    } block;
};

extern "C" void CopyBase890d50(const State890d50*, State890d50*);

void Function890d50(const State890d50* source, State890d50* destination);
