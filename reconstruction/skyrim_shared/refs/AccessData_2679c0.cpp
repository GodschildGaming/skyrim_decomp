// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_a_o2.cpp:485
// 0x2679c0 AccessData::CanUse
// CI hash: 0x2679c0 ?CanUse@AccessData@@QEAA_NPEAVActor2679c0@@PEAX_N@Z
// Adapted bodies: CanUse follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "AccessData_2679c0.h"
namespace
{
// Lock level at which a trespassing player may not use an object.
constexpr std::uint8_t kNoAccessLevel = 100;
}

// Whether an actor may use the object: it is not locked, the actor owns it or its own cell, or the actor is an alarmed
// guard and the lock needs no key. The player may also use it while trespassing, unless it is in a private interior.
bool AccessData::CanUse(Actor2679c0* a_actor, void* a_unused, bool a_allowUnlocked)
{
    bool result = false;
    if (a_actor)
    {
        if (!(flags & kLocked) && a_allowUnlocked)
        {
            result = true;
        }
        else if (a_actor != gPlayerCharacter && IsOwnedBy(a_actor, true))
        {
            result = true;
        }
        else if (a_actor->IsGuard() && a_actor->IsAlarmed() && level < g_lockLevelRequiresKey2077400)
        {
            result = true;
        }
        else
        {
            if (a_actor != gPlayerCharacter)
            {
                if ((!cell && IsOwnedBy(a_actor, true)) ||
                    ((!owner || cell) && a_actor->parentCell && a_actor->parentCell->GetOwner() &&
                     a_actor->parentCell->IsOwner(a_actor)))
                {
                    if (!cell || !cell->GetOwner() || cell->IsOwner(a_actor))
                    {
                        result = true;
                    }
                    return result;
                }
            }
            if (a_actor == gPlayerCharacter && gPlayerCharacter->IsTrespassing())
            {
                if (cell && level != kNoAccessLevel && (!cell->IsInterior() || cell->IsPublic()))
                {
                    result = true;
                }
            }
        }
    }
    return result;
}
