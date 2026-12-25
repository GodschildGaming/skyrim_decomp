// Source exposure: mixed (community declarations; names from the 2013 linker map and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: written from the pinned image listing; a twin of 0x9b7790 (unmapped/support/Table9b7790): source copied, names and the shared value replaced; its lookup loop is adapted from 0x1fdad0 (unmapped/support/HashMap1fdad0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Table9cb430: GUESS(low) STANDIN; it stands for the BSTHashMap instantiation itself, because the merged template declares no lookup that copies a value out
// Ptr9cb430, Ptr9cb430::Reset, Ptr9cb430::ptr, a_new, old, Table9cb430::Function9cb430, a_key, a_out: GUESS(low)
// Data9cb430, Data9cb430::refCount, Data9cb430::unk04, Data9cb430::unk08, Data9cb430::unk20, Data9cb430::unk28, Map9cb430, Map9cb430::unk00: GUESS(low) STANDIN
// Function_9cad00: from the merged header unmapped/support/Function_9cad00.h, labelled there
// BSTHashMap, BSTScatterTableBase and its entry: from the merged header bsscript/BSTScatterTableBase_9bad10.h, labelled there
// HashKey: from the merged header bscore/ModelLoader_196d50.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/ModelLoader_196d50.h"
#include "../../bsscript/BSTScatterTableBase_9bad10.h"
#include "Function_9cad00.h"

// guess: a hash map; only its destructor is used here.
struct Map9cb430
{
    ~Map9cb430();  // callee at 0x1c6630

    std::uint64_t unk00[6];  // 00
};

// The shared value: a count, an array of references and a map.
struct Data9cb430
{
    // volatile: changed by other threads through the interlocked intrinsics
    volatile long   refCount;  // 00
    std::uint32_t   unk04;     // 04
    Function_9cad00 unk08;     // 08
    std::uint64_t   unk20;     // 20
    Map9cb430       unk28;     // 28
};
static_assert(offsetof(Data9cb430, unk28) == 0x28, "Data9cb430::unk28 offset");
static_assert(sizeof(Data9cb430) == 0x58, "Data9cb430 size");

struct Ptr9cb430
{
    // Points at another object: shares the new one first, then lets go of the old one.
    void Reset(Data9cb430* a_new)
    {
        if (a_new != ptr) {
            Data9cb430* const old = ptr;
            if (a_new) {
                _InterlockedIncrement(&a_new->refCount);  // the count is shared across threads
            }
            ptr = a_new;
            // the count is shared across threads
            if (old && _InterlockedDecrement(&old->refCount) == 0) {
                delete old;
            }
        }
    }

    Ptr9cb430& operator=(const Ptr9cb430& a_rhs)
    {
        Reset(a_rhs.ptr);
        return *this;
    }

    Data9cb430* ptr;  // 00
};

// A map from a number to a shared object of the type above.
class Table9cb430 : public BSTHashMap<std::uint32_t, Ptr9cb430>
{
public:
    // Looks a_key up and shares its value with a_out; returns whether the key was found.
    bool Function9cb430(const std::uint32_t& a_key, Ptr9cb430& a_out) const;  // compared: 0x9cb430
};
static_assert(sizeof(Table9cb430) == 0x30, "Table9cb430 size");
static_assert(offsetof(Table9cb430, table) == 0x8, "Table9cb430::table offset");
