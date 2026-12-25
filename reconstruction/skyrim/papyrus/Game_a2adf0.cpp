// Source exposure: mixed (community declarations; the pinned image listing and the script names it registers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa2adf0 papyrus::Game::SetInChargen
// CI hash: 0xa2adf0 ?SetInChargen@Game@papyrus@@SAXPEAVVM@@IPEAUStaticFunctionTag@@_N22@Z
// Adapted bodies: none
#include "Game_a2adf0.h"

// Sets or clears the three lowest bits of the player's character creation flags.
void papyrus::Game::SetInChargen(VM* a_vm, std::uint32_t a_stackID, StaticFunctionTag* a_tag, bool a_first, bool a_second, bool a_third)
{
    std::uint8_t flags = g_player3230778->flagsB12;
    flags = SetFlags(flags, 1, a_first);
    flags = SetFlags(flags, 2, a_second);
    flags = SetFlags(flags, 4, a_third);
    g_player3230778->flagsB12 = flags;
}
