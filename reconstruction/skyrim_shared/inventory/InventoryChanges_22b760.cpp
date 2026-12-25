// Source exposure: mixed (CrashLogger PDB names; community declarations through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x22b760 InventoryChanges_22b760::InventoryChanges_22b760
// CI hash: 0x22b760 ??0InventoryChanges_22b760@@QEAA@PEAVTESObjectREFR@@@Z
// Adapted bodies: none
#include "InventoryChanges_22b760.h"

// Gives a_owner an empty, unchanged inventory whose weight is not worked out yet.
InventoryChanges_22b760::InventoryChanges_22b760(TESObjectREFR* a_owner)
{
    AutoMemContext context(kInventoryContext);
    owner = a_owner;
    entryList = new BSSimpleList<InventoryEntryData*>;
    InvalidateWeight();
    changed = false;
    unk19 = 0;
}
