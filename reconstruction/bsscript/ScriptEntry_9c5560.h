// Source exposure: mixed (the executable's run-time type information and community declarations through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScriptEntry_9c5560, ScriptEntry_9c5560::~ScriptEntry_9c5560, unk00, type, value, first, second, third: GUESS(low) STANDIN
// Part1491a00: declared and labelled in the included merged OneVariableArgument_14c89c0.h
// BSFixedString: declared and labelled in the included merged BSFixedString.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSFixedString.h"
#include "OneVariableArgument_14c89c0.h"

// A script value with three names.
class ScriptEntry_9c5560
{
public:
    ~ScriptEntry_9c5560();

    std::uint64_t unk00;   // 00
    Part1491a00   type;    // 08
    std::uint64_t value;   // 10
    BSFixedString first;   // 18
    BSFixedString second;  // 20
    BSFixedString third;   // 28
};
static_assert(sizeof(ScriptEntry_9c5560) == 0x30, "ScriptEntry_9c5560 size");
