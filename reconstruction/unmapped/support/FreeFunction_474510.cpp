// Source exposure: mixed (the pinned image listing; through the included headers, community declarations, CrashLogger PDB function boundaries, sibling symbol data and sibling game-code body).
// Code origin: original reconstruction from the pinned image listing; the declarations come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x474510 MakeAndDelete474510
// CI hash: 0x474510 ?MakeAndDelete474510@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_474510.h"

// Makes one object of the registered name and deletes it again.
void MakeAndDelete474510()
{
    delete CreateByName(g_str_31ec840);
}
