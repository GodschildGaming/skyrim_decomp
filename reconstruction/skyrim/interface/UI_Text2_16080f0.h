// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: the child loop follows the merged unit 0x160ab00 (skyrim/interface/UI_element2_160ab00), the drawing part the merged unit 0x15f46f0 (skyrim/interface/UI_Text_15f46f0).
// SPDX-License-Identifier: CC0-1.0
// UI_Text2: STANDIN EXE_RTTI; the table of UI_Text2 holds this function in slot 0x02, which the merged base does not declare, so it is a plain member here, and UI_element2 is a base. The UI_Text2 of UI_Text_15f4d50.h has the other merged UI_element2 as its base, which does not declare the slot called on the children here
// Function16080f0, Function1608200, type50, unk54, unk58, textLength68, unk70, renderedText: GUESS(low)
// UI_element2: from skyrim/interface/UI_element2_160ab00.h, labelled there
// UI_TextSubObject, Function15d3370: from skyrim/interface/UI_Text_15f46f0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "UI_Text_15f46f0.h"
#include "UI_element2_160ab00.h"

class UI_Text2 : public UI_element2
{
public:
    void Function16080f0();  // compared: 0x16080f0
    void Function1608200();  // callee at 0x1608200, not compared here

    std::uint32_t     type50;          // 50
    std::uint32_t     unk54;           // 54
    std::uint64_t     unk58[2];        // 58
    std::uint64_t     textLength68;    // 68
    std::uint64_t     unk70[13];       // 70
    UI_TextSubObject* renderedText;    // D8
};
static_assert(offsetof(UI_Text2, textLength68) == 0x68, "UI_Text2::textLength68 offset");
static_assert(offsetof(UI_Text2, renderedText) == 0xD8, "UI_Text2::renderedText offset");
