// Source exposure: mixed (the pinned image listing; one community function name; CrashLogger names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ObjectListEntry14c9a20, ObjectList14c9a20: GUESS(low) STANDIN; the classes are unknown, that the table is the one of attached scripts is a guess from the names of its callers
// BSScript::Object: declared and labelled in bsscript/Object_11754d0.h
// Set, count, object, word, handle, objects, next, a_next, a_handle, a_objects: GUESS(low)
// kTagBit: GUESS(low); the low bit is only seen to be masked off
#pragma once

#include <cstdint>

#include "Object_11754d0.h"

// A list of script objects. A single object is held in the word itself, with a tag in the low bit; for any
// other count the word is copied as it is.
struct ObjectList14c9a20
{
    static constexpr std::uint64_t kTagBit = 1;

    ObjectList14c9a20(const ObjectList14c9a20& a_objects);

    std::uint32_t count;  // 00
    union
    {
        BSScript::Object* object;  // 08
        std::uint64_t     word;    // 08
    };
};
static_assert(sizeof(ObjectList14c9a20) == 0x10, "the word follows the count");

// An entry of a hash table; presumably the one that finds the script objects attached to a handle.
struct ObjectListEntry14c9a20
{
    void Set(ObjectListEntry14c9a20* a_next, const std::uint64_t& a_handle, const ObjectList14c9a20& a_objects);

    std::uint64_t           handle;   // 00
    ObjectList14c9a20       objects;  // 08
    ObjectListEntry14c9a20* next;     // 18
};
static_assert(sizeof(ObjectListEntry14c9a20) == 0x20, "next is the last member");
