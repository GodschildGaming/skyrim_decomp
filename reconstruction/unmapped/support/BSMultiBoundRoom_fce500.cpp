// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfce500 BSMultiBoundRoom::~BSMultiBoundRoom
// CI hash: 0xfce500 ??_GBSMultiBoundRoom@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "BSMultiBoundRoom_fce500.h"

// Clear both link lists, the group and the entry array before their destructors run.
BSMultiBoundRoom::~BSMultiBoundRoom()
{
    firstList.Clear();
    secondList.Clear();
    group.Clear();
    entries.Clear();
}
