// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; CrashLogger PDB names).
// Code origin: follows ItemList_905700 (0x905700), checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicItemList_956e60: CRASHLOGGER_PDB(59818@2026.10.24); MagicItemList there
// MagicItemList_956e60::view: GUESS(low); as in ItemList
// MagicItemList_956e60::Function956e60, kListMethodName196f638: GUESS(low)
// FxResponseArgs, FxDelegate::Invoke, GFxMovieView: from InventoryMenu_9451e0.h, labelled there
#pragma once

#include "InventoryMenu_9451e0.h"

// The name of the movie's method that is called after a list's entries changed.
extern const char kListMethodName196f638[];

// A view of MagicItemList, the list of the magic menu. The merged MagicMenu_954710.h declares the class without members.
// guess: that this function is a member of it. Nothing in the program refers to the function. MagicMenu's function at
// 0x9542f0 takes the same steps inline with the list it holds, and MagicItemList::Update_Impl (0x956ef0) comes next.
struct MagicItemList_956e60
{
    void Function956e60();  // compared: 0x956e60

    GFxMovieView* view;  // 00
};
