// Source exposure: mixed (the pinned image listing; through the included headers, community declarations, CrashLogger PDB function boundaries, sibling symbol data and sibling game-code body).
// Code origin: original reconstruction from the pinned image listing; the declarations come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x489df0 MakeAndDelete489df0
// CI hash: 0x489df0 ?MakeAndDelete489df0@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_489df0.h"

// Makes one object of the registered name and deletes it again.
void MakeAndDelete489df0()
{
    delete CreateByName(g_str_31ec970);
}
