// Source exposure: mixed (community declarations; names from the 2013 linker map and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: written from the pinned image listing; a twin of 0x9b7790 (unmapped/support/Table9b7790): source copied, names and the shared value replaced; its lookup loop is adapted from 0x1fdad0 (unmapped/support/HashMap1fdad0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Table9b7600: GUESS(low) STANDIN; it stands for the BSTHashMap instantiation itself, because the merged template declares no lookup that copies a value out
// Ptr9b7600, Ptr9b7600::Reset, Ptr9b7600::ptr, a_new, old, Table9b7600::Function9b7600, a_key, a_out: GUESS(low)
// Data9b7600, Data9b7600::refCount, Data9b7600::unk04, Data9b7600::unk08, Data9b7600::unk10, Text9b7600, Text9b7600::text: GUESS(low) STANDIN
// BSTHashMap, BSTScatterTableBase and its entry: from the merged header bsscript/BSTScatterTableBase_9bad10.h, labelled there
// HashKey: from the merged header bscore/ModelLoader_196d50.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/ModelLoader_196d50.h"
#include "../../bsscript/BSTScatterTableBase_9bad10.h"

// A pooled string.
struct Text9b7600
{
    ~Text9b7600();  // callee at 0xeb1100

    const char* text;  // 00
};

// The shared value: a count and two strings.
struct Data9b7600
{
    // volatile: changed by other threads through the interlocked intrinsics
    volatile long refCount;  // 00
    std::uint32_t unk04;     // 04
    Text9b7600    unk08;     // 08
    Text9b7600    unk10;     // 10
};
static_assert(sizeof(Data9b7600) == 0x18, "Data9b7600 size");

struct Ptr9b7600
{
    // Points at another object: shares the new one first, then lets go of the old one.
    void Reset(Data9b7600* a_new)
    {
        if (a_new != ptr) {
            Data9b7600* const old = ptr;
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

    Ptr9b7600& operator=(const Ptr9b7600& a_rhs)
    {
        Reset(a_rhs.ptr);
        return *this;
    }

    Data9b7600* ptr;  // 00
};

// A map from a number to a shared object of the type above.
class Table9b7600 : public BSTHashMap<std::uint32_t, Ptr9b7600>
{
public:
    // Looks a_key up and shares its value with a_out; returns whether the key was found.
    bool Function9b7600(const std::uint32_t& a_key, Ptr9b7600& a_out) const;  // compared: 0x9b7600
};
static_assert(sizeof(Table9b7600) == 0x30, "Table9b7600 size");
static_assert(offsetof(Table9b7600, table) == 0x8, "Table9b7600::table offset");
