// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11e6810, RefObj_11e6810, RefPtr_11e6810, Entry_11e6810, Table_11e6810, Owner_11e6810, HashKey_11e6810: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct RefObj_11e6810
{
    virtual void Slot00();
    virtual void Destroy();

    // volatile: intrusive reference count updated via atomic interlocks.
    volatile long refCount08;

    inline void IncRef()
    {
        // Atomically increment intrusive reference count for newly assigned object.
        _InterlockedIncrement(&refCount08);
    }

    inline void DecRef()
    {
        // Atomically decrement intrusive reference count and destroy on zero.
        long remaining = _InterlockedDecrement(&refCount08);
        if (remaining == 0) {
            Destroy();
        }
    }
};
static_assert(offsetof(RefObj_11e6810, refCount08) == 0x08, "RefObj_11e6810::refCount08 offset");

struct RefPtr_11e6810
{
    RefObj_11e6810* ptr00;

    inline RefPtr_11e6810& operator=(const RefPtr_11e6810& a_rhs)
    {
        RefObj_11e6810* oldObj = ptr00;
        RefObj_11e6810* newObj = a_rhs.ptr00;
        if (oldObj != newObj) {
            if (newObj) {
                newObj->IncRef();
            }
            ptr00 = newObj;
            if (oldObj) {
                oldObj->DecRef();
            }
        }
        return *this;
    }
};
static_assert(sizeof(RefPtr_11e6810) == 0x08, "RefPtr_11e6810 size");

struct Entry_11e6810
{
    std::uint16_t key00;
    std::uint8_t unk02[0x06];
    RefPtr_11e6810 value08;
    Entry_11e6810* next10;
};
static_assert(sizeof(Entry_11e6810) == 0x18, "Entry_11e6810 size");
static_assert(offsetof(Entry_11e6810, key00) == 0x00, "Entry_11e6810::key00 offset");
static_assert(offsetof(Entry_11e6810, value08) == 0x08, "Entry_11e6810::value08 offset");
static_assert(offsetof(Entry_11e6810, next10) == 0x10, "Entry_11e6810::next10 offset");

void HashKey_11e6810(std::uint32_t* a_outHash, std::uint32_t a_key);

struct Table_11e6810
{
    std::uint8_t unk00[0x0C];
    std::uint32_t capacity0C;
    std::uint8_t unk10[0x08];
    Entry_11e6810* sentinel18;
    std::uint8_t unk20[0x08];
    Entry_11e6810* entries28;

    inline bool GetAt(std::uint16_t a_key, RefPtr_11e6810& a_out) const
    {
        std::uint32_t hash;
        HashKey_11e6810(&hash, a_key);

        bool found = false;
        if (entries28) {
            Entry_11e6810* entry = &entries28[static_cast<std::uint64_t>(capacity0C - 1u) & static_cast<std::uint64_t>(hash)];
            if (entry->next10 != nullptr) {
                do {
                    if (entry->key00 == a_key) {
                        a_out = entry->value08;
                        found = true;
                    } else {
                        entry = entry->next10;
                    }
                } while (!found && entry != sentinel18);
            }
        }
        return found;
    }
};
static_assert(offsetof(Table_11e6810, capacity0C) == 0x0C, "Table_11e6810::capacity0C offset");
static_assert(offsetof(Table_11e6810, sentinel18) == 0x18, "Table_11e6810::sentinel18 offset");
static_assert(offsetof(Table_11e6810, entries28) == 0x28, "Table_11e6810::entries28 offset");

struct Owner_11e6810
{
    std::uint8_t unk00[0xE8];
    Table_11e6810* tableE8;
};
static_assert(offsetof(Owner_11e6810, tableE8) == 0xE8, "Owner_11e6810::tableE8 offset");

bool Function11e6810(const Owner_11e6810* a_owner, std::uint16_t a_key, RefPtr_11e6810& a_outObj);  // compared: 0x11e6810
