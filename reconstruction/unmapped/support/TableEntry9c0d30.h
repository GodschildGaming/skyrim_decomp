// Source exposure: mixed (the pinned image listing; through Object_11754d0.h, CommonLibSSE-NG declarations and names from the sibling declarations; community headers, CrashLogger names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TableEntry9c0d30, TableEntry9c0d30::Set, EntryValue9c0d30, Pointers, pointers, CountedObject9c0d30, SharedPointer9c0d30, ScriptObjectPointer9c0d30, kObject, kind, raw, object, second, third, refCount, key, value, next, a_other, a_next, a_key, a_value: GUESS(low) STANDIN
// BSScript::Object, IncRef: declared in bsscript/Object_11754d0.h
#pragma once

#include <cstdint>
#include <intrin.h>
#include <new>

#include "../../bsscript/Object_11754d0.h"

// Holds one reference to a script object.
struct ScriptObjectPointer9c0d30
{
    ScriptObjectPointer9c0d30(const ScriptObjectPointer9c0d30& a_other) : object(a_other.object)
    {
        if (a_other.object) {
            a_other.object->IncRef();
        }
    }

    BSScript::Object* object;  // 00
};

struct CountedObject9c0d30
{
    // volatile: changed only through the interlocked intrinsics
    volatile long refCount;  // 00
};

// Holds one reference to a counted object.
struct SharedPointer9c0d30
{
    SharedPointer9c0d30(const SharedPointer9c0d30& a_other) : object(a_other.object)
    {
        if (a_other.object) {
            // Other threads may hold references, so the count is changed atomically.
            _InterlockedIncrement(&a_other.object->refCount);
        }
    }

    CountedObject9c0d30* object;  // 00
};

// A value that is either three counted pointers or one plain number.
struct EntryValue9c0d30
{
    enum Kind : std::uint32_t
    {
        kObject = 1
    };

    // The counted pointers of an object value.
    struct Pointers
    {
        ScriptObjectPointer9c0d30 object;  // 00
        SharedPointer9c0d30       second;  // 08
        SharedPointer9c0d30       third;   // 10
    };

    EntryValue9c0d30(const EntryValue9c0d30& a_other) : kind(a_other.kind)
    {
        if (kind == kObject) {
            new (&pointers) Pointers(a_other.pointers);
        } else {
            raw = a_other.raw;
        }
    }

    std::uint32_t kind;  // 00
    union
    {
        std::uint64_t raw;       // 08
        Pointers      pointers;  // 08
    };
};
static_assert(sizeof(EntryValue9c0d30) == 0x20, "the value lies between the key and the link");

struct TableEntry9c0d30
{
    void Set(TableEntry9c0d30* a_next, void* const& a_key, const EntryValue9c0d30& a_value);

    void*             key;    // 00
    EntryValue9c0d30  value;  // 08
    TableEntry9c0d30* next;   // 28
};
static_assert(sizeof(TableEntry9c0d30) == 0x30, "the distance between two entries of the table");
