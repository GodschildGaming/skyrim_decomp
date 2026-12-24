// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MemoryHooks, acquire, release, a_size, a_block, g_memoryHooks3356368: GUESS(low)
#pragma once

#include <cstddef>

// A pair of memory functions the program sets.
struct MemoryHooks
{
    void* (*acquire)(std::size_t a_size);  // 00
    void (*release)(void* a_block);        // 08
};
extern MemoryHooks g_memoryHooks3356368;  // global at 0x3356368
