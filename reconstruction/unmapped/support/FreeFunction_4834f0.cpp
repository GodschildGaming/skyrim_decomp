// Source exposure: mixed (the pinned image listing; through the included headers, community declarations, CrashLogger PDB function boundaries, sibling symbol data and sibling game-code body).
// Code origin: original reconstruction from the pinned image listing; the declarations come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4834f0 MakeAndDelete4834f0
// CI hash: 0x4834f0 ?MakeAndDelete4834f0@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_4834f0.h"

// Makes one object of the registered name and deletes it again.
void MakeAndDelete4834f0()
{
    delete CreateByName(g_str_31ec920);
}
