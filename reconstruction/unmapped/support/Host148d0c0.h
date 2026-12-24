// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Free148d0c0, Memory148d0c0, Host148d0c0, data, kind, memory: GUESS(low) STANDIN
#pragma once

#include <cstdint>

void Free148d0c0(void* a_memory);

struct Memory148d0c0
{
    // Frees the block.
    ~Memory148d0c0() { Free148d0c0(data); }

    void* data;  // 00
};

struct Host148d0c0
{
    ~Host148d0c0();

    std::int32_t kind;  // 00
    union
    {
        Memory148d0c0 memory;  // 08
    };
};
