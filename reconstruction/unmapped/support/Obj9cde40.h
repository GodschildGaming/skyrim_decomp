// Source exposure: mixed (the pinned image listing; declarations of merged units).
// Code origin: adapted from the matched 0x9c5850 (unmapped/support/Obj9c5850): the call that passes a member behind the argument; the class, the callee and the types are read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from its twin 0x9c5850 (unmapped/support/Obj9c5850.cpp)
// Obj9cde40, Function9cde40, Function9cf350, a_storage, a_entries, refCount, unk04, entries: GUESS(low); original owner is unknown
// Function_9cad00: from unmapped/support/Function_9cad00.h, labelled there; the other callers of 0x9cf510, which reads such an array, destroy it with 0x9cad00
// BSStorage: from unmapped/support/BSStorage_9ebe00.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSStorage_9ebe00.h"
#include "Function_9cad00.h"

// Writes the number of entries and then each entry; returns whether that succeeded.
bool Function9cf350(BSStorage* a_storage, Function_9cad00* a_entries);  // callee at 0x9cf350, declared only

class Obj9cde40
{
public:
    bool Function9cde40(BSStorage* a_storage);  // compared: 0x9cde40

    std::uint32_t   refCount;  // 00
    std::uint32_t   unk04;     // 04
    Function_9cad00 entries;   // 08
};
static_assert(offsetof(Obj9cde40, entries) == 0x8, "entries offset");
