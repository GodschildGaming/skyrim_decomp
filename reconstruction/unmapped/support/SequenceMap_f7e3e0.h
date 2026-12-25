// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// SequenceMap_f7e3e0::SetValue, SequenceMap_f7e3e0, SequenceItem_f7e3e0, Held_f7e3e0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// object, old, next, key, value, unk00, copyKeys, a_item, a_key, a_value, length, copy: GUESS(low); fills one entry of a map keyed by text
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/Unlockeac790.h"
#include "gamebryo/nimain/NiPointer.h"

// A counted reference that releases its object when it goes away.
struct Held_f7e3e0
{
    Held_f7e3e0(const Held_f7e3e0& a_other) : object(a_other.object)
    {
        if (object) {
            object->IncRefCount();
        }
    }

    ~Held_f7e3e0()
    {
        if (object) {
            object->DecRefCount();
        }
    }

    void operator=(const Held_f7e3e0& a_other)
    {
        if (object != a_other.object) {
            NiRefObject* const old = object;
            NiRefObject* const next = a_other.object;
            if (next) {
                next->IncRefCount();
            }
            object = next;
            if (old) {
                old->DecRefCount();
            }
        }
    }

    NiRefObject* object;  // 00
};

// One entry of the map.
struct SequenceItem_f7e3e0
{
    SequenceItem_f7e3e0*   next;   // 00
    const char*            key;    // 08
    Held_f7e3e0            value;  // 10
};

// Partial view of SequenceMap_f7e3e0: whether it keeps its own copy of each key.
struct SequenceMap_f7e3e0
{
    virtual void SetValue(SequenceItem_f7e3e0* a_item, const char* a_key, Held_f7e3e0 a_value);  // 00

    std::uint64_t unk00[3];  // 08
    bool          copyKeys;  // 20
};
