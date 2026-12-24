// Source exposure: mixed (the pinned image listing; names from the included bscore/AutoMemContext.h, labelled there; FO4 PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction; same body as the matched 0x6e5ab0 (Owner6e5ab0_6e5ab0.cpp), written as a free function.
// 0x6e64d0 Function6e64d0
// CI hash: 0x6e64d0 ?Function6e64d0@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_6e64d0.h"
#include "Owner6e5ab0_6e5ab0.h"
#include "../../bscore/AutoMemContext.h"

// Switches the allocation context to 0x4f for the length of the call on the global target.
void Function6e64d0()
{
    AutoMemContext context(0x4f);
    g_target6e5ab0->Callee4c9e50();
}
