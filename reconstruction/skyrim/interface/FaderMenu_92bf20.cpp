// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x92bf20 FaderMenu::AdvanceMovie
// CI hash: 0x92bf20 ?AdvanceMovie@FaderMenu@@UEAAXMI@Z
// Adapted bodies: none.
// argument (local name), a_interval, a_currentTime: GUESS(low)
#include "FaderMenu_92bf20.h"

// Advances the movie and, while the flag is set, passes it the setting once a frame.
void FaderMenu::AdvanceMovie(float a_interval, std::uint32_t a_currentTime)
{
    IMenu::AdvanceMovie(a_interval, a_currentTime);
    if (unk38) {
        GFxValue argument;
        argument.type = GFxValue::kNumber;
        argument.number = g_unk327560c;
        uiMovie->Invoke(kText1974c58, nullptr, &argument, 1);
    }
}
