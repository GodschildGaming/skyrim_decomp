// Source exposure: mixed (the pinned image listing; the merged header LocationTree_ed13b0.h, which draws on community headers, CrashLogger PDB names and the executable's run-time type information).
// Code origin: original reconstruction from the pinned image listing; the location classes come from the merged header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xece4c0 GetLocation_ece4c0
// 0x17b1be0 tree
// CI hash: 0xece4c0 ?GetLocation_ece4c0@@YAXAEAPEAVLocation@BSResource@@_N@Z
// CI hash: 0x17b1be0 ??__Ftree@?1??GetLocation_ece4c0@@YAXAEAPEAVLocation@BSResource@@_N@Z@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_ece4c0.h"

// The tree is built at the first call, whichever of the two is asked for.
void GetLocation_ece4c0(BSResource::Location*& a_location, bool a_tree)
{
    static RootTree_ece4c0 tree(g_location331b550, g_location331b548);
    a_location = !a_tree ? g_location331b550 : &tree;
}
