// Source exposure: mixed (the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ValueArray_149bce0, GetValues, unk00, count, unk14: GUESS(low) STANDIN; the owner is unknown
// BSScript::Variable, BSScript::Variable::Cleanup: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "NativeFunctionBase.h"

// The head of an array of script values. The values follow it in the same block of memory.
class ValueArray_149bce0
{
public:
    ~ValueArray_149bce0();

    // The first value, right behind the head.
    BSScript::Variable* GetValues() { return reinterpret_cast<BSScript::Variable*>(this + 1); }

    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t count;        // 10
    std::uint8_t  unk14[0x0C];  // 14
};
static_assert(offsetof(ValueArray_149bce0, count) == 0x10, "ValueArray_149bce0::count offset");
static_assert(sizeof(ValueArray_149bce0) == 0x20, "ValueArray_149bce0 size");
