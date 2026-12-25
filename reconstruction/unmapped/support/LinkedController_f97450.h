// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// LinkedController_f97450::CopyMembers, LinkedController_f97450, SharedPointer_f97450: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// next, old, a_other, unk10, mode, flags, data, object, CopyBaseMembers, a_dest, a_cloning: GUESS(low); copies the members of a controller onto another
#pragma once

#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"
#include "gamebryo/nimain/NiObject_edc970.h"

// A counted pointer that compares the held object first.
struct SharedPointer_f97450
{
    void operator=(const SharedPointer_f97450& a_other)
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

// A counted controller with two counted members.
class LinkedController_f97450 : public NiRefObject
{
public:
    void CopyMembers(LinkedController_f97450* a_dest, NiCloningProcess& a_cloning);
    void CopyBaseMembers(LinkedController_f97450* a_dest, NiCloningProcess& a_cloning);  // callee at 0xf6cba0

    std::uint64_t          unk10;   // 10
    std::uint32_t          mode;    // 18
    std::uint32_t          flags;   // 1C
    SharedPointer_f97450   data;    // 20
    NiPointer<NiRefObject> object;  // 28
};
