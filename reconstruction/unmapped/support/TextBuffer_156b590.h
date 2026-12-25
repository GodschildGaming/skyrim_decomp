// Source exposure: mixed (the pinned image listing; the sibling-labelled headers bscore/Unlockeaca30.h and gamebryo/nimain/NiStringBuffer156b540_156b540.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: TextBuffer_156b590::TextBuffer_156b590 follows the merged gamebryo/nimain/NiStringBuffer156b540_156b540.cpp; that unit names a sibling study reference, and no sibling body was read for this one.
// TextBuffer_156b590, TextHeader_156b590, ReleaseText, GetHeader, allocation, references, length, text, header, a_size: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/Unlockeaca30.h"
#include "gamebryo/nimain/NiStringBuffer156b540_156b540.h"

// The words that stand before the characters.
struct TextHeader_156b590
{
    std::uint64_t allocation;  // 00
    std::int64_t  references;  // 08
    std::size_t   length;      // 10
};
static_assert(sizeof(TextHeader_156b590) == 0x18, "TextHeader_156b590 size");

// A handle to counted text.
struct TextBuffer_156b590
{
    explicit TextBuffer_156b590(int a_size);
    ~TextBuffer_156b590();

    TextHeader_156b590* GetHeader() const { return reinterpret_cast<TextHeader_156b590*>(text) - 1; }

    void ReleaseText()
    {
        if (text) {
            Unlockeaca30::Functioneaca30(GetHeader());
        }
    }

    char* text;  // 00
};
