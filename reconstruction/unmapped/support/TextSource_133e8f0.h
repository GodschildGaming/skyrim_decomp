// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the included ServiceRequest.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// TextSource_133e8f0, GetText, Load133dff0, unk000, text, a_kind: GUESS(low) STANDIN; partial view
// InlineText: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "InlineText_133e780.h"

// Looks a text up and keeps it.
class TextSource_133e8f0
{
public:
    InlineText<char, 0x41> GetText(std::int32_t a_kind);

    void Load133dff0(std::int32_t a_kind);  // callee at 0x133dff0

    std::uint8_t           unk000[0x1A0];  // 000
    InlineText<char, 0x41> text;           // 1A0
};
static_assert(offsetof(TextSource_133e8f0, text) == 0x1A0, "TextSource_133e8f0::text offset");
