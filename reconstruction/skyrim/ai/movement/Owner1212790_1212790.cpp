// Source exposure: mixed (community headers; sibling game-code names and body through the included array header; the pinned image listing and its run-time type information).
// Code origin: written from the pinned image listing; the append and the release of the lock stand in the included headers, and the function follows PlayerControls::RegisterActor in skyrim/controls/PlayerControls_7af6f0.cpp (pull request 4148, commit 45c50e6b17, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Names as labelled in the header.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1212790 Owner1212790::Function1212790
// CI hash: 0x1212790 ?Function1212790@Owner1212790@@QEAA_NAEBV?$BSTSmartPointer@UCountedItem@@@@@Z
// Adapted bodies: Owner1212790::Function1212790, after PlayerControls::RegisterActor in skyrim/controls/PlayerControls_7af6f0.cpp (pull request 4148, commit 45c50e6b17, same contributor, MIT)
#include "Owner1212790_1212790.h"

// Appends one shared object to the array while holding the lock. Returns true even when there was no room.
bool Owner1212790::Function1212790(const BSTSmartPointer<CountedItem>& a_item)
{
    BSSpinLockGuard guard(lock);
    // The reference argument hands the item over as it is; Add would otherwise take a counted copy of its own.
    items.Add<const BSTSmartPointer<CountedItem>&>(a_item);
    return true;
}
