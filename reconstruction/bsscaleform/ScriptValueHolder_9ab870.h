// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScriptValueHolder_9ab870, ScriptValueHolder_9ab870::~ScriptValueHolder_9ab870, unk00, value: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "GFxValue.h"

// A script value behind eight bytes of its owner's own.
class ScriptValueHolder_9ab870
{
public:
    ~ScriptValueHolder_9ab870();

    std::uint64_t unk00;  // 00
    GFxValue      value;  // 08
};
static_assert(offsetof(ScriptValueHolder_9ab870, value) == 0x8, "ScriptValueHolder_9ab870::value offset");
