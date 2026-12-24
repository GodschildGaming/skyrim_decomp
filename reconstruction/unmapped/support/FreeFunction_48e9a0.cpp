// Source exposure: mixed (the pinned image listing; through the included headers, community declarations, CrashLogger PDB function boundaries, sibling symbol data and sibling game-code body).
// Code origin: original reconstruction from the pinned image listing; the declarations come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x48e9a0 MakeAndDelete48e9a0
// CI hash: 0x48e9a0 ?MakeAndDelete48e9a0@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_48e9a0.h"

// Makes one object of the registered name and deletes it again.
void MakeAndDelete48e9a0()
{
    delete CreateByName(g_str_31ec9d0);
}
