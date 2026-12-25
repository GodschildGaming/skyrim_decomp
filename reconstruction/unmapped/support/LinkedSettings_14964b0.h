// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// LinkedSettings_14964b0::operator=, LinkedSettings_14964b0, LinkedObject_14964b0, LinkedPointer_14964b0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// name, group, value, flags, first, second, extraA, extraB, tail, object, references, a_other: GUESS(low); copies a record of names, numbers and two counted objects
#pragma once

#include <cstdint>
#include <intrin.h>

#include "unmapped/support/BSFixedString_eb11e0.h"

// A counted object.
struct LinkedObject_14964b0
{
    virtual ~LinkedObject_14964b0();  // 00

    // volatile: the count is changed with interlocked operations
    volatile long references;  // 08
};

// A counted pointer to such an object.
struct LinkedPointer_14964b0
{
    // Takes the other's object and gives up the old one.
    void operator=(const LinkedPointer_14964b0& a_other)
    {
        LinkedObject_14964b0* const next = a_other.object;
        LinkedObject_14964b0* const old = object;
        if (next != old) {
            if (next) {
                // intrinsic: the count is shared between threads
                _InterlockedIncrement(&next->references);
            }
            object = next;
            // intrinsic: the count is shared between threads
            if (old && _InterlockedExchangeAdd(&old->references, -1) == 1) {
                delete old;
            }
        }
    }

    LinkedObject_14964b0* object;  // 00
};

// The record.
struct LinkedSettings_14964b0
{
    LinkedSettings_14964b0& operator=(const LinkedSettings_14964b0& a_other);

    BSFixedString         name;    // 00
    BSFixedString         group;   // 08
    std::uint64_t         value;   // 10
    std::uint32_t         flags;   // 18
    LinkedPointer_14964b0 first;   // 20
    LinkedPointer_14964b0 second;  // 28
    std::uint32_t         extraA;  // 30
    std::uint32_t         extraB;  // 34
    BSFixedString         tail;    // 38
};
