// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Name origins:
//   CRITICAL_SECTION, EnterCriticalSection, LeaveCriticalSection: OBSERVED; the two Windows imports this function calls
//   LockGuard_ce9710: GUESS(low)
//   Sub_ce9710: GUESS(low)
//   Allocator_ce9710: GUESS(low)
//   Pool_ce9710: GUESS(low)
//   AllocPage_ce9710: GUESS(low)
//   AddPage_ce9710: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CRITICAL_SECTION
{
    std::uint8_t unk00[0x28];
};
static_assert(sizeof(CRITICAL_SECTION) == 0x28, "CRITICAL_SECTION size");

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION* a_section);

struct LockGuard_ce9710
{
    CRITICAL_SECTION* lock;

    explicit LockGuard_ce9710(CRITICAL_SECTION* a_lock) : lock(a_lock)
    {
        EnterCriticalSection(lock);
    }

    ~LockGuard_ce9710()
    {
        if (lock != nullptr) {
            LeaveCriticalSection(lock);
        }
    }
};

struct Allocator_ce9710
{
    std::uint8_t unk00[0x1208];
    CRITICAL_SECTION lock;
};
static_assert(offsetof(Allocator_ce9710, lock) == 0x1208, "Allocator_ce9710::lock offset");

struct Sub_ce9710
{
    std::uint64_t field00;
    std::uint64_t field08;
    std::uint32_t count;
    std::uint32_t field14;
    std::uint32_t field18;
    std::uint32_t blockSize;

    Sub_ce9710()
        : field00(0)
        , field08(0)
        , count(0)
        , field14(0)
        , field18(0)
        , blockSize(0)
    {
    }
};
static_assert(offsetof(Sub_ce9710, count) == 0x10, "Sub_ce9710::count offset");
static_assert(offsetof(Sub_ce9710, blockSize) == 0x1C, "Sub_ce9710::blockSize offset");
static_assert(sizeof(Sub_ce9710) == 0x20, "Sub_ce9710 size");

void* AllocPage_ce9710(Allocator_ce9710* a_alloc, std::uint64_t* a_outTag, bool a_flag);
void AddPage_ce9710(Sub_ce9710* a_sub, void* a_page, std::uint64_t a_tag);

struct Pool_ce9710
{
    virtual ~Pool_ce9710();

    Sub_ce9710 sub;
    Allocator_ce9710* allocator;
    std::uint32_t initialBlocks;

    Pool_ce9710(Allocator_ce9710* a_alloc, std::uint32_t a_blockSize, std::uint32_t a_initialBlocks);  // compared: 0xce9710
};
static_assert(offsetof(Pool_ce9710, sub) == 0x08, "Pool_ce9710::sub offset");
static_assert(offsetof(Pool_ce9710, allocator) == 0x28, "Pool_ce9710::allocator offset");
static_assert(offsetof(Pool_ce9710, initialBlocks) == 0x30, "Pool_ce9710::initialBlocks offset");
