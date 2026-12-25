// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// CallbackTable_9c2720::Clear, CallbackTable_9c2720, TableEntry_9c2720, TableTarget_9c2720: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// value, references, unk00, data, next, capacity, freeCount, freeIndex, unk10, unk18, entries, Callback, a_callback, a_freeStorage, entry, left, held: GUESS(low); hands every used slot of a table to a callback and empties it
#pragma once

#include <cstdint>
#include <intrin.h>

#include "unmapped/support/ExtraTextDisplayData_189740.h"

// A counted object.
struct TableTarget_9c2720
{
    virtual ~TableTarget_9c2720();  // 00

    // volatile: the count is changed with interlocked operations
    volatile long references;  // 08
};

// One slot of the table.
struct TableEntry_9c2720
{
    void*              unk00;  // 00
    void*              data;   // 08
    TableTarget_9c2720*  value;  // 10
    void*              next;   // 18; null while the slot is empty
};

// The table.
struct CallbackTable_9c2720
{
    using Callback = void(TableEntry_9c2720* a_entry, void** a_data);

    void Clear(Callback* a_callback, bool a_freeStorage);

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t freeIndex;  // 0C
    void*         unk10;      // 10
    void*         unk18;      // 18
    TableEntry_9c2720* entries;  // 20
};
