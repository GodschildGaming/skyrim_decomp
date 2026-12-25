// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione065d0, Heap_e065d0, Entry_e065d0, Table_e065d0, gHeap_e065d0, VFunc00, VFunc01, VFunc02, VFunc03, VFunc04, VFunc05, VFunc06, VFunc07, VFunc08, VFunc09, Alloc, VFunc0B, Free, tag, value, unk00, count, entries: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Heap_e065d0
{
    virtual void  VFunc00();
    virtual void  VFunc01();
    virtual void  VFunc02();
    virtual void  VFunc03();
    virtual void  VFunc04();
    virtual void  VFunc05();
    virtual void  VFunc06();
    virtual void  VFunc07();
    virtual void  VFunc08();
    virtual void  VFunc09();
    virtual void* Alloc(std::size_t size, std::size_t align);
    virtual void  VFunc0B();
    virtual void  Free(void* ptr);
};

extern Heap_e065d0* gHeap_e065d0;

struct Entry_e065d0
{
    std::uint8_t  tag;    // 0x00
    std::uint32_t value;  // 0x04

    Entry_e065d0& operator=(const Entry_e065d0& other)
    {
        tag = other.tag;
        value = other.value;
        return *this;
    }
};
static_assert(offsetof(Entry_e065d0, value) == 0x04, "value offset");
static_assert(sizeof(Entry_e065d0) == 0x08, "Entry_e065d0 size");

struct Table_e065d0
{
    std::uint8_t  unk00[0x12];  // 0x00
    std::uint16_t count;        // 0x12
    Entry_e065d0* entries;      // 0x18
};
static_assert(offsetof(Table_e065d0, count) == 0x12, "count offset");
static_assert(offsetof(Table_e065d0, entries) == 0x18, "entries offset");

bool Functione065d0(Table_e065d0* table, std::uint16_t newCount);
