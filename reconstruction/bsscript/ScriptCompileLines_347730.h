// Source exposure: mixed (community declarations; permitted sibling game code through the matched twin; the pinned image listing).
// Code origin: adapted from the matched 0x346630 (reconstruction/bsscript/Script_346630.cpp), which adapts momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesscript.cpp:390; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScriptCompileLines, ScriptCompileLines::ReleaseLines, ScriptCompileLines::LineList, ScriptCompileLines::unk00, ScriptCompileLines::lines, CompiledLine, CompiledLine::unk000: GUESS(low); a list of 0x41C byte records that are freed without a destructor
#pragma once

#include <cstddef>
#include <cstdint>

#include "Script_346630.h"

// One record of the list; only its size is known.
struct CompiledLine
{
    std::uint8_t unk000[0x41C];  // 000
};
static_assert(sizeof(CompiledLine) == 0x41C, "the size each record is freed with");

class ScriptCompileLines
{
public:
    BSSimpleList<CompiledLine*>* LineList() { return &lines; }
    void ReleaseLines();  // compared: 0x347730

    std::uint8_t unk00[0x78];           // 00
    BSSimpleList<CompiledLine*> lines;  // 78
};
static_assert(offsetof(ScriptCompileLines, lines) == 0x78, "line list offset");
