// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original declarations from the pinned image listing; the string and array classes come from the included shared headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScriptValue, ScriptValue::type, ScriptValue::text, HoldsText, ScriptValueArray_14dc3e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSTArray.h"

#pragma pack(push, 4)
// guess: a value read from a compiled script. Types 1 and 2 hold a pooled string, which starts at an
// offset of 4, so the structure is packed.
struct ScriptValue
{
    ~ScriptValue()
    {
        if (HoldsText()) {
            text.~BSFixedString();
        }
    }

    bool HoldsText() const { return type - 1 <= 1; }

    std::uint32_t type;  // 00
    union
    {
        BSFixedString text;  // 04
    };
};
#pragma pack(pop)
static_assert(sizeof(ScriptValue) == 0xC, "the element size the array release steps by");

// An array of script values.
class ScriptValueArray_14dc3e0 : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    ~ScriptValueArray_14dc3e0();  // compared: 0x14dc3e0
};
