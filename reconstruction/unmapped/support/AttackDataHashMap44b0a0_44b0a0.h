// Source exposure: mixed (the pinned image listing; names from the 2013 linker map, community declarations and sibling sources through the included headers).
// Code origin: adapted from the merged unit unmapped/support/Map7c82f0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AttackDataHashMap44b0a0: GUESS(low) STANDIN; it stands for the map of BGSAttackDataMap
// Find, ShareInto, a_target, a_source, previous, incoming, a_key, a_out: GUESS(low)
// BSTHashMap, BSTScatterTableBase: from bsscript/BSTScatterTableBase_9bad10.h, labelled there
// HashKeyce25f0: from bsinput/BSInputDevice_d6eeb0.h, labelled there
// NiPointer, NiRefObject: from gamebryo/nimain/NiPointer.h, labelled there
#pragma once

#include <cstddef>

#include "bsinput/BSInputDevice_d6eeb0.h"
#include "bsscript/BSTScatterTableBase_9bad10.h"
#include "gamebryo/nimain/NiPointer.h"

// Makes a_target share the object that a_source holds and gives up the one it held.
inline void ShareInto(NiPointer<NiRefObject>& a_target, const NiPointer<NiRefObject>& a_source)
{
    if (a_target._ptr != a_source._ptr) {
        NiRefObject* const previous = a_target._ptr;
        NiRefObject* const incoming = a_source._ptr;
        if (incoming) {
            incoming->IncRefCount();
        }
        a_target._ptr = incoming;
        if (previous) {
            previous->DecRefCount();
        }
    }
}

// The key is the address of a pooled string; the value is one attack data object.
class AttackDataHashMap44b0a0 : public BSTHashMap<const void*, NiPointer<NiRefObject>>
{
public:
    // Looks up a_key; on a hit, shares the stored object with a_out and returns true.
    bool Find(const void* const& a_key, NiPointer<NiRefObject>& a_out) const;  // compared: 0x44b0a0
};
static_assert(sizeof(AttackDataHashMap44b0a0) == 0x30, "AttackDataHashMap44b0a0 size");
static_assert(offsetof(AttackDataHashMap44b0a0, table) == 0x8, "AttackDataHashMap44b0a0::table offset");
