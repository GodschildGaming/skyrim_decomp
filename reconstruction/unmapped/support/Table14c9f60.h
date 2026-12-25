// Source exposure: mixed (the pinned image listing; names from the 2013 linker map; through the included headers, community declarations, public symbol names, CrashLogger PDB function boundaries and sibling decompilation code).
// Code origin: written from the pinned image listing after the merged 0x9cb510 (unmapped/support/Table9cb510): source copied, names and the shared value replaced; the lookup loop goes back to 0x1fdad0 (unmapped/support/HashMap1fdad0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Table14c9f60: GUESS(low) STANDIN; it stands for the BSTHashMap instantiation itself, because the merged template declares no lookup that copies a value out
// Ptr14c9f60, Reset, ptr, a_new, old, Function14c9f60, a_key, a_out: GUESS(low)
// Data14c9f60: a name for Target1490040 from the merged header unmapped/support/Obj1490040.h, labelled there
// BSTHashMap, BSTScatterTableBase and its entry: from the merged header bsscript/BSTScatterTableBase_9bad10.h, labelled there
// HashKey: from the merged header bscore/ModelLoader_196d50.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "bscore/ModelLoader_196d50.h"
#include "bsscript/BSTScatterTableBase_9bad10.h"
#include "unmapped/support/Obj1490040.h"

// The shared value: a count at its start and a destructor of its own.
using Data14c9f60 = Target1490040;

struct Ptr14c9f60
{
    // Points at another object: shares the new one first, then lets go of the old one.
    void Reset(Data14c9f60* a_new)
    {
        if (a_new != ptr) {
            Data14c9f60* const old = ptr;
            if (a_new) {
                _InterlockedIncrement(&a_new->unk00);  // the count is shared across threads
            }
            ptr = a_new;
            // the count is shared across threads
            if (old && _InterlockedDecrement(&old->unk00) == 0) {
                delete old;
            }
        }
    }

    // Shares the other pointer's object.
    Ptr14c9f60& operator=(const Ptr14c9f60& a_rhs)
    {
        Reset(a_rhs.ptr);
        return *this;
    }

    Data14c9f60* ptr;  // 00
};

// A map from a number to a shared object of the type above.
class Table14c9f60 : public BSTHashMap<std::uint32_t, Ptr14c9f60>
{
public:
    // Looks a_key up and shares its value with a_out; returns whether the key was found.
    bool Function14c9f60(const std::uint32_t& a_key, Ptr14c9f60& a_out) const;  // compared: 0x14c9f60
};
static_assert(sizeof(Table14c9f60) == 0x30, "Table14c9f60 size");
static_assert(offsetof(Table14c9f60, table) == 0x8, "Table14c9f60::table offset");
