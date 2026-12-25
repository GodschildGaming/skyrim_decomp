// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona746d0, Entrya746d0, releaseTaila746d0, releaseHandlea746d0, releaseStatea746d0, releaseBasea746d0, Entriesa746d0: GUESS(low)
// base, state, handle, tail, ~Entrya746d0: GUESS(low)
#pragma once

#include <cstdint>

#include <vector>

struct Entrya746d0;
extern "C" {
void releaseTaila746d0(void*);
void releaseHandlea746d0(void*);
void releaseStatea746d0(void*);
void releaseBasea746d0(Entrya746d0*);
}

struct Entrya746d0 {
    std::uint8_t base[0x28];
    std::uint8_t state[0x18];
    std::uint8_t handle[0x10];
    std::uint8_t tail[0x30];

    inline ~Entrya746d0()
    {
        releaseTaila746d0(tail);
        releaseHandlea746d0(handle);
        releaseStatea746d0(state);
        releaseBasea746d0(this);
    }
};

using Entriesa746d0 = std::vector<Entrya746d0>;

void Functiona746d0(Entriesa746d0* entries);  // compared: 0xa746d0
