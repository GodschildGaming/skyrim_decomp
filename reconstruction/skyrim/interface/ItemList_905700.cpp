// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x905700 ItemList_905700::Function905700
// CI hash: 0x905700 ?Function905700@ItemList_905700@@QEAAXXZ
// Adapted bodies: none
#include "ItemList_905700.h"

// Calls the list method of the menu's movie, without arguments.
void ItemList_905700::Function905700()
{
    FxResponseArgs<0> args;
    FxDelegate::Invoke(view, kListMethodName196f638, args);
}
