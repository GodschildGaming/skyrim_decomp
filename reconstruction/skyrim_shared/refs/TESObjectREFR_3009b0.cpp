// Source exposure: mixed (community declarations and CrashLogger PDB names through the merged header TESObjectREFR_300740.h; the pinned image listing).
// Code origin: adapted from the merged 0x300740 (reconstruction/skyrim_shared/refs/TESObjectREFR_300740.cpp); checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3009b0 TESObjectREFR_3009b0::ClearOwner3009b0
// CI hash: 0x3009b0 ?ClearOwner3009b0@TESObjectREFR_3009b0@@QEAAXXZ
// Adapted bodies: the lookup of the linked door, from the merged unit for 0x300740 (reconstruction/skyrim_shared/refs/TESObjectREFR_300740.cpp)
#include "TESObjectREFR_3009b0.h"

// Takes the owner and the owner's rank away from the reference and from the one on the other side of its teleport.
void TESObjectREFR_3009b0::ClearOwner3009b0()
{
    extraList.SetOwnerForm(nullptr);
    SetOwnerForm15fed0(&extraList, nullptr);
    SetOwnerRank15ffd0(&extraList, -1);
    AddChange(0x40);

    DoorTeleportData*     teleport = extraList.GetTeleportData();
    const ObjectRefHandle noHandle{g_nullRefHandle219e55c};
    RefPtr17ed00          linkedDoor(noHandle);
    teleport->Function304ae0(linkedDoor);
    TESObjectREFR* linked = linkedDoor.get();
    if (linked) {
        linked->extraList.SetOwnerForm(nullptr);
        SetOwnerForm15fed0(&linked->extraList, nullptr);
        SetOwnerRank15ffd0(&linked->extraList, -1);
        linked->AddChange(0x40);
    }
}
