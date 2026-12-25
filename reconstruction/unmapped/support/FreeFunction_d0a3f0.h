// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond0a3f0, PoolD0a3f0, FreeNodeD0a3f0, FallbackD0a3f0, g_fallback3275ae0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FreeNodeD0a3f0
{
    FreeNodeD0a3f0* next00;  // 0x00
};

struct PoolD0a3f0
{
    std::uint8_t unk00[0x30];  // 0x00
    FreeNodeD0a3f0* free30;    // 0x30
};
static_assert(offsetof(PoolD0a3f0, free30) == 0x30, "free30 offset");

struct FallbackVtableD0a3f0
{
    std::uint8_t unk00[0x60];                                          // 0x00
    void (*release60)(void* a_self, void* a_ptr, std::size_t a_size);  // 0x60
};
static_assert(offsetof(FallbackVtableD0a3f0, release60) == 0x60, "release60 offset");

struct FallbackD0a3f0
{
    const FallbackVtableD0a3f0* vtable00;  // 0x00
};

extern FallbackD0a3f0* g_fallback3275ae0;

void Functiond0a3f0(PoolD0a3f0* a_pool, void* a_ptr, std::size_t a_size);  // compared: 0xd0a3f0
