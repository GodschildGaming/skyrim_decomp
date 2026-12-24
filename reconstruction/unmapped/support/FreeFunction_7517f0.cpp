// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7517f0 Function7517f0
// CI hash: 0x7517f0 ?Function7517f0@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_7517f0.h"

// Asks the main loop to reset the game.
void Function7517f0()
{
    Main::singleton->resetGame = true;
}
