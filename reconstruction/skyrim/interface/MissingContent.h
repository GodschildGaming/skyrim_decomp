// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MissingContent: EXE_RTTI
// kScrollTime, Draw, Tick, ScrollDown, ScrollEnd, unk68, heading, text, unk80, scroll, unkE4, line, step: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "UIAnimation.h"
#include "UI_Text2.h"
#include "UI_page.h"

// Guess from the name alone: the page that lists what a saved game needs and the player does not have.
class MissingContent : public UI_page
{
public:
    // How long one scroll takes.
    static constexpr float kScrollTime = 0.35f;

    virtual ~MissingContent();           // 00
    virtual void Draw();                 // 02
    virtual void Tick(float a_elapsed);  // 03

    void  ScrollDown();
    float ScrollEnd();  // callee at 0x16217b0

    std::uint8_t  unk68[0x08];  // 68
    UI_Text2*     heading;      // 70
    UI_Text2*     text;         // 78
    std::uint8_t  unk80[0x48];  // 80
    UIAnimation   scroll;       // C8
    std::uint8_t  unkE4[0x10];  // E4
    std::int32_t  line;         // F4
    float         step;         // F8
};
static_assert(offsetof(MissingContent, scroll) == 0xC8, "MissingContent::scroll");
static_assert(offsetof(MissingContent, line) == 0xF4, "MissingContent::line");
