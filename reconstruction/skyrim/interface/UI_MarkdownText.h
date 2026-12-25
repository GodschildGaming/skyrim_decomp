// Source exposure: mixed (the pinned image listing; its run-time type information; names from CommonLibSSE-NG and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// UI_MarkdownText: EXE_RTTI
// kMarkdownId, a_unk1, a_unk2, Draw, Tick, SetBounds, parts, text, unk90: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>
#include <vector>

#include "UI_element.h"

// Guess from the name alone: a text with headings and other marked parts. What a part holds is not known.
class UI_MarkdownText : public UI_element
{
public:
    // The number this element gets from its constructor.
    static constexpr std::uint32_t kMarkdownId = 0x320;

    UI_MarkdownText(UI_element* a_parent, std::uint32_t a_unk1, std::uint32_t a_unk2, UIRect a_bounds);
    virtual ~UI_MarkdownText();                      // 00
    virtual void Draw();                             // 02
    virtual void Tick(float a_elapsed);              // 03
    virtual void SetBounds(const UIRect& a_bounds);  // 08

    std::vector<void*> parts;  // 58
    std::string        text;   // 70
    std::uint32_t      unk90;  // 90
};
static_assert(offsetof(UI_MarkdownText, text) == 0x70, "UI_MarkdownText::text");
