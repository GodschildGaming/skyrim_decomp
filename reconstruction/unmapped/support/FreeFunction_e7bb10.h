// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione7bb10, Entrye7bb10, prefix, state, g_readye7bb10, Acquiree7bb10, Validatee7bb10, Releasee7bb10, Lookupe7bb10, Resete7bb10: GUESS(low)
#pragma once

struct Entrye7bb10 {
    unsigned char prefix[0x118];
    unsigned char state[1];
};

extern "C" {
    extern bool g_readye7bb10;
    int Acquiree7bb10();
    int Validatee7bb10(unsigned);
    void Releasee7bb10();
    int Lookupe7bb10(unsigned, Entrye7bb10**, bool);
    void Resete7bb10(void*);
}

unsigned Functione7bb10(unsigned id);
