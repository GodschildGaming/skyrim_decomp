// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Options: EXE_RTTI
// Back, buttons, unk80, missingCheck, unkA8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "UI_Button3.h"
#include "UI_Manager.h"

// Guess from the name alone: the options page of the menu.
class Options : public UI_page
{
public:
    virtual ~Options();  // 00

    void Back();

    std::vector<UI_Button3*> buttons;       // 68
    std::uint8_t             unk80[0x20];   // 80
    UI_Button3*              missingCheck;  // A0
    std::vector<UI_element*> unkA8;         // A8
};
static_assert(offsetof(Options, missingCheck) == 0xA0, "Options::missingCheck");
