// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger names, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_4_o2.cpp:885
// 0x18d170 ExtraScriptedAnimDependence::RemoveScriptedDependentManager
// CI hash: 0x18d170 ?RemoveScriptedDependentManager@ExtraScriptedAnimDependence@@QEAA_NAEAV?$BSPointerHandle@VTESObjectREFR@@@@@Z
// Adapted bodies: RemoveScriptedDependentManager and the inline array and handle members it uses follow the cited segment of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "ExtraScriptedAnimDependence_18d170.h"
// Drops one use of a manager and removes its entry with the last use; true when no manager remains.
bool ExtraScriptedAnimDependence::RemoveScriptedDependentManager(BSPointerHandle<TESObjectREFR>& a_handle)
{
    const std::uint32_t index = dependentManagers.GetItemIndex(a_handle);
    if (index != BSTArray18d170<DependentManager>::kNotFound)
    {
        --dependentManagers[index].second;
        if (dependentManagers[index].second == 0)
        {
            dependentManagers.RemoveFast(index);
        }
    }
    return dependentManagers.IsEmpty();
}
