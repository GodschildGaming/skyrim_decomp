// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncf8d40, PoolCf8d40, AllocatorCf8d40, g_allocatorCf8d40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PoolCf8d40 {
    std::uint8_t unk00[0x08];
    std::uint64_t count;
    std::uint64_t capacity;
    void** pages;
};
static_assert(offsetof(PoolCf8d40, count) == 0x8, "count offset");
static_assert(offsetof(PoolCf8d40, capacity) == 0x10, "capacity offset");
static_assert(offsetof(PoolCf8d40, pages) == 0x18, "pages offset");

struct AllocatorCf8d40 {
    virtual void Slot00() = 0;
    virtual void Slot08() = 0;
    virtual void Slot10() = 0;
    virtual void Slot18() = 0;
    virtual void Slot20() = 0;
    virtual void Slot28() = 0;
    virtual void Slot30() = 0;
    virtual void Slot38() = 0;
    virtual void Slot40() = 0;
    virtual void Slot48() = 0;
    virtual void Slot50() = 0;
    virtual void** Realloc58(void** a_ptr, std::size_t a_bytes) = 0;
    virtual void Slot60() = 0;
    virtual void Slot68() = 0;
    virtual void* Alloc70(void* a_owner, std::size_t a_bytes, std::uint32_t* a_flags) = 0;
};

extern AllocatorCf8d40* g_allocatorCf8d40;  // data: 0x3275ae0

bool Functioncf8d40(PoolCf8d40* a_pool, std::size_t a_index);  // compared: 0xcf8d40
