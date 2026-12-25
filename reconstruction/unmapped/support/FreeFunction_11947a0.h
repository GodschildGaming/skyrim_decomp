// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Entry_11947a0, Cache_11947a0, Mgr_11947a0, Lookup_11947a0, GetFallback_11947a0, TryLoad_11947a0, Function11947a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry_11947a0
{
    std::uint8_t unk00[0x20];
    std::uint64_t refCount20;
};

static_assert(offsetof(Entry_11947a0, refCount20) == 0x20, "layout");

struct Cache_11947a0
{
    std::uint8_t unk00[0x08];
};

struct Mgr_11947a0
{
    std::uint8_t unk00[0x20];
    std::uint64_t gen20;
    Cache_11947a0 cache28;
    std::uint8_t unk30[0x6C8];
    void* alt6F8;
};

static_assert(offsetof(Mgr_11947a0, gen20) == 0x20, "layout");
static_assert(offsetof(Mgr_11947a0, cache28) == 0x28, "layout");
static_assert(offsetof(Mgr_11947a0, alt6F8) == 0x6F8, "layout");

void* Lookup_11947a0(Cache_11947a0* a_cache, const void* a_key, Entry_11947a0** a_outEntry);
void* GetFallback_11947a0(Mgr_11947a0* a_mgr);
void* TryLoad_11947a0(Mgr_11947a0* a_mgr, const void* a_key, std::uint64_t a_gen, void* a_source, bool* a_outRetry);

void* Function11947a0(Mgr_11947a0* a_mgr, const void* a_key);
