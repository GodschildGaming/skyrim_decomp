// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing; the map follows the matched StaticHashMap template (reconstruction/bscore/StaticHashMap_3253b0.h), with a value that has a destructor of its own.
// SPDX-License-Identifier: CC0-1.0
// StaticHashMap_1095950, StaticHashMap_1095950::~StaticHashMap_1095950, StaticHashMap_1095950::Entry: STANDIN GUESS(low); the layout is the scatter table of the engine with its entries inside
// CountedPointer_1095950, CountedPointer_1095950::~CountedPointer_1095950, held: STANDIN GUESS(low)
// ReleaseFunction, a_release, a_key, a_value, Destroy, Clear, kSize, unk00, capacity, freeCount, freeCursor, sentinel, storage, entries, key, counted, chain, object, entry, left: GUESS(low)
// PlainKey, ReleaseValue, Target1095a30: from bscore/StaticHashMap_3253b0.h and unmapped/support/Obj1095a30.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/StaticHashMap_3253b0.h"
#include "unmapped/support/Obj1095a30.h"

// Holds one reference to a counted object.
struct CountedPointer_1095950
{
    // Gives the reference back; the last one deletes the object.
    ~CountedPointer_1095950()
    {
        Target1095a30* const held = object;
        // atomic: the count is shared between threads
        if (held && _InterlockedExchangeAdd(&held->unk00, -1) == 1) {
            delete held;
        }
    }

    Target1095a30* object;  // 00
};
static_assert(sizeof(CountedPointer_1095950) == 0x8, "CountedPointer_1095950 size");

// A hash map with room for 128 entries, which it holds itself.
class StaticHashMap_1095950
{
public:
    using ReleaseFunction = void (*)(PlainKey* a_key, CountedPointer_1095950* a_value);

    struct Entry
    {
        // Destroys an entry in use, which is one whose chain pointer is set; the last one of a chain points at the sentinel.
        void Destroy(ReleaseFunction a_release)
        {
            if (chain) {
                if (a_release) {
                    a_release(&key, &counted);
                } else {
                    ReleaseValue(&key, &counted);  // callee at 0x1095d50
                }
                chain = nullptr;
                counted.~CountedPointer_1095950();
            }
        }

        PlainKey               key;      // 00
        CountedPointer_1095950 counted;  // 08
        Entry*                 chain;    // 10
    };
    static_assert(sizeof(Entry) == 0x18, "Entry size");

    // Destroys the entries in use and leaves the map empty.
    ~StaticHashMap_1095950();  // compared: 0x1095950

    // Destroys the entries, through the callback when there is one, and leaves the map empty.
    void Clear(ReleaseFunction a_release = nullptr)
    {
        if (entries) {
            Entry*        entry = entries;
            std::uint32_t left = capacity;
            while (left) {
                --left;
                entry->Destroy(a_release);
                ++entry;
            }
            capacity = 0;
            freeCount = 0;
            entries = nullptr;
            freeCursor = 0;
        } else {
            capacity = 0;
            freeCount = 0;
            freeCursor = 0;
        }
    }

    static constexpr std::size_t kSize = 128;

    std::uint32_t unk00;                           // 000
    std::uint32_t capacity;                        // 004
    std::uint32_t freeCount;                       // 008
    std::uint32_t freeCursor;                      // 00C
    Entry*        sentinel;                        // 010
    std::uint8_t  storage[kSize * sizeof(Entry)];  // 018
    Entry*        entries;                         // C18
};
static_assert(offsetof(StaticHashMap_1095950, capacity) == 0x4, "StaticHashMap_1095950::capacity offset");
static_assert(offsetof(StaticHashMap_1095950, freeCursor) == 0xC, "StaticHashMap_1095950::freeCursor offset");
static_assert(offsetof(StaticHashMap_1095950, entries) == 0xC18, "StaticHashMap_1095950::entries offset");
