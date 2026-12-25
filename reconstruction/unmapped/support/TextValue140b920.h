// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h, GuardedLogEmitters1.h).
// Code origin: written from the pinned image listing; the text member is the merged InlineText1271510.h, its Assign follows TextBuffer1407990 in the merged header unmapped/support/TextBuffer1407990.h.
// SPDX-License-Identifier: CC0-1.0
// TextValue140b920, ReplaceableText140b920, Assign, unk08, text, SetText, a_text, a_count: GUESS(low) STANDIN; the image has no type information for this class
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06: GUESS(low); virtual slots whose names are unknown
// InlineText1271510, Append, heapBegin, heapEnd, length, inlineText: GUESS(low) STANDIN; declared in the included header
// Adapted bodies: Assign, from TextBuffer1407990::Assign and Clear in unmapped/support/TextBuffer1407990.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../buffers/InlineText1271510.h"

// The merged text with a function that replaces its content. The image has a separate copy of that function at 0x140b900.
class ReplaceableText140b920 : public InlineText1271510
{
public:
    // Empties the text and keeps its heap block, then appends a_count characters of a_text.
    void Assign(const char* a_text, std::size_t a_count)
    {
        length = 0;
        inlineText[0] = 0;
        heapEnd = heapBegin;
        Append(a_text, a_count);
    }
};

// guess: a value that holds a text. The function is the last of the eight in the table at 0x1b106d8.
class TextValue140b920
{
public:
    virtual ~TextValue140b920();  // 00
    virtual void Slot01();        // 01
    virtual void Slot02();        // 02
    virtual void Slot03();        // 03
    virtual void Slot04();        // 04
    virtual void Slot05();        // 05
    virtual void Slot06();        // 06

    // Replaces the text with the first a_count characters of a_text.
    virtual void SetText(const char* a_text, std::size_t a_count);  // 07, compared: 0x140b920

    std::uint32_t          unk08;  // 08
    ReplaceableText140b920 text;   // 10
};
static_assert(offsetof(TextValue140b920, unk08) == 0x08, "TextValue140b920::unk08 offset");
static_assert(offsetof(TextValue140b920, text) == 0x10, "TextValue140b920::text offset");
static_assert(sizeof(TextValue140b920) == 0xB0, "TextValue140b920 size");
