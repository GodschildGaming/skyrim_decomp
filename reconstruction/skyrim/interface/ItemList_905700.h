// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ItemList_905700, ItemList_905700::view: CRASHLOGGER_PDB(59818@2026.10.24); ItemList and its first member there
// ItemList_905700::Function905700, kListMethodName196f638: GUESS(low)
// FxResponseArgs, FxDelegate::Invoke, GFxMovieView: from InventoryMenu_9451e0.h, labelled there
#pragma once

#include "InventoryMenu_9451e0.h"

// The name of the movie's method that is called after a list's entries changed.
extern const char kListMethodName196f638[];

// A view of ItemList, the item list of the inventory menus. The merged ItemList_905930.h declares the first member as
// bytes only.
// guess: that this function is a member of it. Nothing in the program refers to the function. BarterMenu's function at
// 0x902270 takes the same steps inline with the list it holds, and ItemList::Update_Impl (0x905930) is close by.
struct ItemList_905700
{
    void Function905700();  // compared: 0x905700

    GFxMovieView* view;  // 00
};
