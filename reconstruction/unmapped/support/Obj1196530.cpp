// Source exposure: mixed (community declarations; names from the 2013 linker map; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the lookup is the template of the included merged header unmapped/support/BSTHashMapBase_bddec0.h, and the hash policy follows the one for BSFixedString there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1196530 Obj1196530::Function1196530
// Adapted bodies: Hash and IsEqual in the header, from BSTScatterTableDefaultHashPolicy<BSFixedString> of the merged unmapped/support/BSTHashMapBase_bddec0.h
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "Obj1196530.h"

// Copies the string stored under the key; returns whether there is one. The merged 0x11965d0 stores the pairs.
bool Obj1196530::Function1196530(FixedString1196530& a_value, const FixedString1196530& a_key) const
{
    return GetAt(a_key, a_value);
}
