// Source exposure: mixed (the pinned image listing; community headers, through Main_65c560.h).
// Code origin: original; it uses the pointer type and the global of the merged bsmain/Main_65c560.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x65c4e0 Function65c4e0
// CI hash: 0x65c4e0 ?Function65c4e0@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_65c4e0.h"

// Clears the global pointer to the menu scene graph and drops the reference it held.
void Function65c4e0()
{
    g_sceneGraph = nullptr;
}
