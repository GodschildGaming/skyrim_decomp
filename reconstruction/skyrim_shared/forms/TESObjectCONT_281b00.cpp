// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger names; the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140330000_9_o2.cpp:93
// 0x281b00 TESObjectCONT::CanBeOpenedBy
// CI hash: 0x281b00 ?CanBeOpenedBy@TESObjectCONT@@QEAA_NPEAVTESObjectREFR@@PEAVTESForm@@_N@Z
// Adapted bodies: CanBeOpenedBy follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "TESObjectCONT_281b00.h"
// The object itself is not used: everything is read from the reference. The player's ownership is not checked.
bool TESObjectCONT::CanBeOpenedBy(TESObjectREFR* a_reference, TESForm* a_opener, bool a_checkLockpicks)
{
    if (!a_opener || !a_opener->AsActor())
    {
        return false;
    }
    REFR_LOCK* lock = a_reference->GetLock();
    if (!lock || !(lock->flags & REFR_LOCK::kLocked))
    {
        return true;
    }
    Actor* actor = a_opener->AsActor();
    if (a_opener != gActor31df300 && a_reference->IsAnOwner(actor, true, true))
    {
        return true;
    }
    std::uint32_t found = 0;
    if (lock->key && HasItem281b00(actor, lock->key, 0, 1, 0, &found))
    {
        return true;
    }
    if (a_checkLockpicks && HasItem281b00(actor, g_lockpick31df2b0, 0, 1, 0, &found))
    {
        return true;
    }
    return false;
}
