// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger names, the public Fallout 3 sibling decompilation through the included header).
// Code origin: adapted from the cited sibling source; types, members and offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_4_f4.cpp:126
// 0x7badc0 Function7badc0
// CI hash: 0x7badc0 ?Function7badc0@@YA_NPEAVTESObjectREFR@@0@Z
// Adapted bodies: the function follows the cited one of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_7badc0.h"

// Takes the door as the one to go through if the walker can open and reach it. A door that is close to the search
// target is taken only when the walker is closer to it than the target.
bool Function7badc0(TESObjectREFR* a_reference, TESObjectREFR* a_other)
{
    if (!a_reference || a_reference->IsDeleted() || a_reference->IsTemporary() || a_reference->IsDisabled())
    {
        return false;
    }

    std::int32_t status = 0;
    if (!a_other || a_reference->GetBaseObject() == g_object31df298 || !a_reference->GetTeleportData())
    {
        return false;
    }

    const float limit = g_searchTarget32507a0 && g_searchTarget32507a0->IsInInteriorOrOutsideWorld() ? kInteriorDistance : kExteriorDistance;
    const float distance = a_reference->GetDistanceBetweenSquared(a_other, false, false);
    const float targetDistance = a_reference->GetDistanceBetweenSquared(g_searchTarget32507a0, false, false);
    if (targetDistance > limit * limit || targetDistance > distance)
    {
        const REFR_LOCK* lock = a_reference->GetLock();
        if (lock && lock->IsLocked() && !a_reference->IsAnOwner(a_other, true, false))
        {
            // A locked door is of use only with its key at hand.
            TESBoundObject* key = lock->key;
            if (!key || !a_other->Function68be80(key, 0, 1, 0, &status))
            {
                return false;
            }
        }

        const BSPathingLocation walkerLocation = g_pathing31df208->BuildFollowPath(a_other);
        Pathing*                pathing = g_pathing31df208;
        const BSPathingLocation doorLocation = pathing->Function4d7410(a_reference->Function3010a0(), a_reference);
        if (!g_pathing31df208->CanCreatePath(walkerLocation, doorLocation, nullptr))
        {
            return false;
        }
        g_foundDoor3250790 = a_reference;
        return true;
    }
    return false;
}
