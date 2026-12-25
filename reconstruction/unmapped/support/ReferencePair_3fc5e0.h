// Source exposure: mixed (the pinned image listing; community and sibling declarations through NiPointer.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ReferencePair_3fc5e0, StateReference_3fc5e0, object, first, unk08, second: GUESS(low) STANDIN
// NiPointer, NiRefObject: from gamebryo/nimain/NiPointer.h, labelled there
// RefObj441f30, Function441f30: from unmapped/support/FreeFunction_441f30.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiPointer.h"
#include "FreeFunction_441f30.h"

// Holds one reference to its object.
class StateReference_3fc5e0
{
public:
    ~StateReference_3fc5e0()
    {
        if (object) {
            Function441f30(object);
        }
    }

    RefObj441f30* object;  // 00
};

class ReferencePair_3fc5e0
{
public:
    ~ReferencePair_3fc5e0();

    NiPointer<NiRefObject> first;   // 00
    std::uint64_t          unk08;   // 08
    StateReference_3fc5e0  second;  // 10
};
static_assert(offsetof(ReferencePair_3fc5e0, second) == 0x10, "second offset");
