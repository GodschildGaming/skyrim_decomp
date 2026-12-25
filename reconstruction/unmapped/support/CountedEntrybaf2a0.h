// Source exposure: mixed (the pinned image listing; through hkReferencedObject_aa26b0.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// CountedEntrybaf2a0, CountedRefbaf2a0, unk00, unk08, unk10, ref, a_rhs, object: GUESS(low) STANDIN; the entry's own name is not known
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_aa26b0.h"

// A pointer that holds a reference on its Havok object; only what the entry needs is declared.
class CountedRefbaf2a0
{
public:
    CountedRefbaf2a0() :
        ref(nullptr)
    {
    }

    // Counts the new object before it lets the old one go.
    CountedRefbaf2a0& operator=(const CountedRefbaf2a0& a_rhs)
    {
        hkReferencedObject* object = a_rhs.ref;
        if (object) {
            object->AddReference();
        }
        if (ref) {
            ref->RemoveReference();
        }
        ref = object;
        return *this;
    }

    hkReferencedObject* ref;  // 00
};

// An array entry: two numbers and a counted object.
struct CountedEntrybaf2a0
{
    CountedEntrybaf2a0(const CountedEntrybaf2a0& a_rhs);  // compared: 0xbaf2a0

    std::uint32_t    unk00;  // 00
    // The number sits in its own eight bytes; the copy leaves the gap before it alone.
    alignas(8) std::uint32_t unk08;  // 08
    CountedRefbaf2a0 unk10;  // 10
};
