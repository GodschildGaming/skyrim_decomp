// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione9e350, Pair00E9e350, ItemE9e350, FreeNodeE9e350, PageE9e350, PoolE9e350, PoolListE9e350, g_poolE9e350, AcquirePage, first00, second08, pair00, field10, field18, field20, field28, field30, field32, next00, items00, next1BC8, head00, tail08, count10, freeList18, owner20, Slot00, Slot08, Slot10, Slot18, Slot20, Slot28, Slot30, Slot38, Slot40, Slot48, Slot50, Slot58, Slot60, Slot68: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Pair00E9e350
{
    std::uint64_t first00;
    std::uint64_t second08;
};
static_assert(sizeof(Pair00E9e350) == 0x10, "Pair00E9e350 size");

struct ItemE9e350
{
    Pair00E9e350 pair00;
    std::uint64_t field10;
    std::uint64_t field18;
    std::uint64_t field20;
    std::uint64_t field28;
    std::uint16_t field30;
    std::uint16_t field32;
    std::uint32_t unk34;

    // Copies the populated fields from a_other without touching trailing padding.
    ItemE9e350(const ItemE9e350& a_other)
        : pair00(a_other.pair00),
          field10(a_other.field10),
          field18(a_other.field18),
          field20(a_other.field20),
          field28(a_other.field28)
    {
        std::uint16_t hi = a_other.field32;
        std::uint16_t lo = a_other.field30;
        field30 = lo;
        field32 = hi;
    }
};
static_assert(offsetof(ItemE9e350, field30) == 0x30, "ItemE9e350::field30 offset");
static_assert(offsetof(ItemE9e350, field32) == 0x32, "ItemE9e350::field32 offset");
static_assert(sizeof(ItemE9e350) == 0x38, "ItemE9e350 size");

struct FreeNodeE9e350
{
    FreeNodeE9e350* next00;
};
static_assert(offsetof(FreeNodeE9e350, next00) == 0x00, "FreeNodeE9e350::next00 offset");

struct PageE9e350
{
    ItemE9e350 items00[0x7F];
    PageE9e350* next1BC8;
};
static_assert(offsetof(PageE9e350, next1BC8) == 0x1BC8, "PageE9e350::next1BC8 offset");
static_assert(sizeof(PageE9e350) == 0x1BD0, "PageE9e350 size");

struct PoolE9e350
{
    // Virtual slot 0 placeholder.
    virtual void Slot00();
    // Virtual slot 1 placeholder.
    virtual void Slot08();
    // Virtual slot 2 placeholder.
    virtual void Slot10();
    // Virtual slot 3 placeholder.
    virtual void Slot18();
    // Virtual slot 4 placeholder.
    virtual void Slot20();
    // Virtual slot 5 placeholder.
    virtual void Slot28();
    // Virtual slot 6 placeholder.
    virtual void Slot30();
    // Virtual slot 7 placeholder.
    virtual void Slot38();
    // Virtual slot 8 placeholder.
    virtual void Slot40();
    // Virtual slot 9 placeholder.
    virtual void Slot48();
    // Virtual slot 10 placeholder.
    virtual void Slot50();
    // Virtual slot 11 placeholder.
    virtual void Slot58();
    // Virtual slot 12 placeholder.
    virtual void Slot60();
    // Virtual slot 13 placeholder.
    virtual void Slot68();
    // Obtains a raw page of a_size bytes tagged with a_tag under a_owner.
    virtual PageE9e350* AcquirePage(void* a_owner, std::size_t a_size, const std::uint32_t* a_tag);
};

struct PoolListE9e350
{
    PageE9e350* head00;
    PageE9e350* tail08;
    std::uint32_t count10;
    std::uint32_t unk14;
    FreeNodeE9e350* freeList18;
    void* owner20;
};
static_assert(offsetof(PoolListE9e350, head00) == 0x00, "PoolListE9e350::head00 offset");
static_assert(offsetof(PoolListE9e350, tail08) == 0x08, "PoolListE9e350::tail08 offset");
static_assert(offsetof(PoolListE9e350, count10) == 0x10, "PoolListE9e350::count10 offset");
static_assert(offsetof(PoolListE9e350, freeList18) == 0x18, "PoolListE9e350::freeList18 offset");
static_assert(offsetof(PoolListE9e350, owner20) == 0x20, "PoolListE9e350::owner20 offset");

// Global pool used to obtain new ItemE9e350 pages.
extern PoolE9e350* g_poolE9e350;

// Obtains a slot from a_list's free list or page chain, copy-constructs an ItemE9e350 from a_src, and returns it.
ItemE9e350* Functione9e350(PoolListE9e350* a_list, const ItemE9e350* a_src);
