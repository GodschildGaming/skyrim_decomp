// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// UI_Text2: EXE_RTTI
// SetText, SetColor, a_color, color, shape, label, altLabel, unk9C, useAltLabel: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>

#include "UI_Text.h"
#include "UI_element2.h"

// Guess from the base class: a line of text in a dialog. Its members lie where those of the other text class do.
class UI_Text2 : public UI_element2
{
public:
    virtual ~UI_Text2();  // 00

    void SetText(const std::string& a_text);  // callee at 0x1608810

    void SetColor(std::uint32_t a_color)
    {
        if (color != a_color) {
            shape = nullptr;
            color = a_color;
        }
    }

    std::string   label;        // 58
    std::string   altLabel;     // 78
    std::uint32_t color;        // 98
    std::uint8_t  unk9C[0x3C];  // 9C
    UIShapeRef    shape;        // D8
    bool          useAltLabel;  // E0
};
static_assert(offsetof(UI_Text2, shape) == 0xD8, "UI_Text2::shape");
