// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the included ServiceRequest.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// ParsedText_1446710, ParseResult1446710, ParsedItems1446710, Parse, Parse1474dd0, text, items, parsed, type, position, name, error, unk00, a_text, a_names, a_result, a_items, result, noNames: GUESS(low) STANDIN
// InlineText: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "ServiceRequest.h"

// How far the parser came.
struct ParseResult1446710
{
    ParseResult1446710() :
        name(nullptr)
    {}

    std::int32_t type;         // 00
    std::int32_t position[2];  // 04
    const char*  name;         // 10
    std::int32_t error;        // 18
};

// What the parser fills.
struct ParsedItems1446710
{
    std::uint8_t unk00[0x48];  // 00
};

const char* Parse1474dd0(const char* a_text, const char* a_names, ParseResult1446710* a_result, ParsedItems1446710* a_items);  // callee at 0x1474dd0

// A text and what stands in it, which is only worked out when it is needed.
class ParsedText_1446710
{
public:
    void Parse();

    InlineText<char, 0x1770> text;    // 0000
    ParsedItems1446710       items;   // 1790
    bool                     parsed;  // 17D8
};
static_assert(offsetof(ParsedText_1446710, parsed) == 0x17D8, "ParsedText_1446710::parsed offset");
