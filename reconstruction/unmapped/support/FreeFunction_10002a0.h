// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Obj_10002a0, g_pool_10002a0, g_poolState_10002a0, InitPool_10002a0, FreeFromPool_10002a0, AllocFromPool_10002a0, ReleaseBuffer_10002a0, Function10002a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

struct Obj_10002a0 {
    std::uint8_t unk00[0x10];
    char* text10;
};
static_assert(offsetof(Obj_10002a0, text10) == 0x10, "Obj_10002a0::text10 offset");

extern std::uint8_t g_pool_10002a0[];
extern std::uint32_t g_poolState_10002a0;

void InitPool_10002a0(void* pool, std::uint32_t* state);
void FreeFromPool_10002a0(void* pool, void* block, std::uint32_t flags);
char* AllocFromPool_10002a0(void* pool, std::size_t size, std::uint32_t align, std::uint32_t flags);

extern "C" __declspec(dllimport) int __cdecl strcpy_s(char* dst, std::size_t dstSize, const char* src);

// noexcept: target exception data has a __std_terminate unwind state covering the deallocation calls.
inline void ReleaseBuffer_10002a0(char* buffer) noexcept
{
    if (g_poolState_10002a0 != 2u) {
        InitPool_10002a0(g_pool_10002a0, &g_poolState_10002a0);
    }
    FreeFromPool_10002a0(g_pool_10002a0, buffer, 0u);
}

void Function10002a0(Obj_10002a0* obj, const char* text);
