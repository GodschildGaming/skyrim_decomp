// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ClassRegistryMap, GetIterator, GetNext, GetValue, IsValid, HasElement, unk00: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class ClassRegistryMap
{
public:
    void*       GetIterator() const;                 // callee at 0xab59a0
    void*       GetNext(void* a_iterator) const;     // callee at 0xab59e0
    const void* GetValue(void* a_iterator) const;    // callee at 0xab5aa0
    hkBool      IsValid(void* a_iterator) const;     // callee at 0xab5ce0

    // The answer as a plain truth value.
    bool HasElement(void* a_iterator) const
    {
        hkBool isValid = IsValid(a_iterator);
        return isValid;
    }

    void* unk00;  // 00
};
