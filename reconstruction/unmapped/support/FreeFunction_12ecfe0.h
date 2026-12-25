// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Localize12ecfe0, TextEntry12ed340, FindEntry12ed340, unk00, TextEntry12ed340::text, a_key: GUESS(low) STANDIN
// EmptyText1b58020: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstdint>

#include "EmptyText1b58020.h"

// An entry of a table that maps names to texts.
struct TextEntry12ed340
{
    std::uint64_t unk00[2];  // 00
    const char*   text;      // 10, null when the text is empty
};

TextEntry12ed340* FindEntry12ed340(const char* a_key);  // callee at 0x12ed340

const char* Localize12ecfe0(const char* a_key);
