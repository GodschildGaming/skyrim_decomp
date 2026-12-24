// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Free148d0f0, Memory148d0f0, Host148d0f0, data, first, second: GUESS(low) STANDIN
#pragma once

void Free148d0f0(void* a_memory);

struct Memory148d0f0
{
    // Frees the block.
    ~Memory148d0f0() { Free148d0f0(data); }

    void* data;  // 00
};

struct Host148d0f0
{
    ~Host148d0f0();

    Memory148d0f0 first;   // 00
    Memory148d0f0 second;  // 08
};
