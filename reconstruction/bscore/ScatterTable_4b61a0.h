// Source exposure: mixed (the pinned image listing; symbol files, sibling sources and community headers through bscore/MemoryManager.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTable_4b61a0, Clear, UnloadCallback, Entry_4b61a0, key, value, next, size, free, good, unk00, unk10, unk18, entries, a_callback, a_release, a_key, a_value: GUESS(low); a hash table of the game's kind
// CountedObject_4b61a0, Slot00, DeleteThis, refCount, CountedPointer_4b61a0, object, held, count, entry, left, storage: GUESS(low)
// Object_4b61a0, Object_4d1b00, Object_4d1bf0, Object_8658a0, Object_cd1a50: GUESS(low) STANDIN; the classes the tables hold are not known
#pragma once

#include "MemoryManager.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// Partial view of CountedObject_4b61a0: the function that deletes it and its count.
class CountedObject_4b61a0
{
public:
    virtual void Slot00();
    virtual void DeleteThis();  // 01

    // volatile: the interlocked intrinsic takes a pointer to volatile long
    volatile long refCount;  // 08
};

// An owning pointer to a counted object.
template <class T>
struct CountedPointer_4b61a0
{
    // Drops the reference; the last one deletes the object.
    ~CountedPointer_4b61a0()
    {
        T* const held = object;
        if (held) {
            // intrinsic: the count is shared between threads, so it changes atomically
            const long count = _InterlockedDecrement(&held->refCount);
            if (count == 0) {
                held->DeleteThis();
            }
        }
    }

    T* object;  // 00
};

// A hash table from an address to a counted object; an entry is in use while it has a next entry.
template <class T>
class ScatterTable_4b61a0
{
public:
    using UnloadCallback = void (*)(void** a_key, CountedPointer_4b61a0<T>* a_value);

    struct Entry_4b61a0
    {
        void*                    key;    // 00
        CountedPointer_4b61a0<T> value;  // 08
        Entry_4b61a0*            next;   // 10
    };

    void Clear(UnloadCallback a_callback, bool a_release);

    std::uint32_t unk00;    // 00
    std::uint32_t size;     // 04
    std::uint32_t free;     // 08
    std::uint32_t good;     // 0C
    std::uint64_t unk10;    // 10
    std::uint64_t unk18;    // 18
    Entry_4b61a0* entries;  // 20
};
static_assert(offsetof(ScatterTable_4b61a0<CountedObject_4b61a0>, entries) == 0x20, "entries offset");

// No data members: partial view of Object_4b61a0.
class Object_4b61a0 : public CountedObject_4b61a0
{
};

// No data members: partial view of Object_4d1b00.
class Object_4d1b00 : public CountedObject_4b61a0
{
};

// No data members: partial view of Object_4d1bf0.
class Object_4d1bf0 : public CountedObject_4b61a0
{
};

// No data members: partial view of Object_8658a0.
class Object_8658a0 : public CountedObject_4b61a0
{
};

// No data members: partial view of Object_cd1a50.
class Object_cd1a50 : public CountedObject_4b61a0
{
};
