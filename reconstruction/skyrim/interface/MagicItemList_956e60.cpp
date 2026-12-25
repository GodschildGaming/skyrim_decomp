// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; CrashLogger PDB names).
// Code origin: follows ItemList_905700 (0x905700), checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x956e60 MagicItemList_956e60::Function956e60
// CI hash: 0x956e60 ?Function956e60@MagicItemList_956e60@@QEAAXXZ
// Adapted bodies: the compared body, from its twin 0x905700 (skyrim/interface/ItemList_905700.cpp)
#include "MagicItemList_956e60.h"

// Calls the list method of the menu's movie, without arguments.
void MagicItemList_956e60::Function956e60()
{
    FxResponseArgs<0> args;
    FxDelegate::Invoke(view, kListMethodName196f638, args);
}
