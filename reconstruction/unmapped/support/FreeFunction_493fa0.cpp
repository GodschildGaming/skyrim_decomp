// Source exposure: mixed (the pinned image listing; through the included headers, community declarations, CrashLogger PDB function boundaries, sibling symbol data and sibling game-code body).
// Code origin: original reconstruction from the pinned image listing; the declarations come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x493fa0 MakeAndDelete493fa0
// CI hash: 0x493fa0 ?MakeAndDelete493fa0@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_493fa0.h"

// Makes one object of the registered name and deletes it again.
void MakeAndDelete493fa0()
{
    delete CreateByName(g_str_31eca00);
}
