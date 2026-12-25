// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through hkArrayUtil.h and hkContainerHeapAllocator.h, CommonLibSSE-NG declarations and sibling symbol-file names; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkXmlStreamParsercc1470: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the class is hkXmlStreamParser, whose merged view ends before the array
// hkXmlStreamParsercc1470::AddRange, hkXmlStreamParsercc1470::unk80, hkXmlStreamParsercc1470::ranges, TextRangecc1470, TextRangecc1470::begin, TextRangecc1470::end: GUESS(low) STANDIN
// hkXmlStreamParser: declared in bshavok/hkXmlStreamParser_cc0f00.h
// hkArray: declared in bshavok/hkArray.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkXmlStreamParser_cc0f00.h"

// Where a piece of the text begins and ends, counted from the position in unk68.
struct TextRangecc1470
{
    std::int32_t begin;  // 00
    std::int32_t end;    // 04
};
static_assert(sizeof(TextRangecc1470) == 0x8, "TextRangecc1470 size");

// The parser with the array behind its merged view.
class hkXmlStreamParsercc1470 : public hkXmlStreamParser
{
public:
    void AddRange();

    std::uint64_t            unk80[4];  // 80
    hkArray<TextRangecc1470> ranges;    // A0
};
static_assert(offsetof(hkXmlStreamParsercc1470, ranges) == 0xA0, "ranges offset");
