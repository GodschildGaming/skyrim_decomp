// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger names through the included header).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing; the head-track call at the end is original.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e30000_9_f4.cpp:396
// 0x6f3370 ActorProcess::CreateFollownoEscort
// CI hash: 0x6f3370 ?CreateFollownoEscort@ActorProcess@@QEAAXPEAVActor@@_N1@Z
// Adapted bodies: the function follows the cited one of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "ActorProcess_6f3370.h"

// Unless forced, an actor whose package still counts goes on with it: only certain steps of certain
// packages may be left. The new package keeps the combat style and the weapon state of the old one.
void ActorProcess::CreateFollownoEscort(Actor* a_actor, bool a_keepSeat, bool a_force)
{
    if (!high)
    {
        return;
    }
    TESPackage* running = GetPackageThatIsRunning();
    if (!a_force && running && !a_actor->Function687f30() && !IsGreetingPlayer() && !IsTalkingToPC())
    {
        ActorPackage* actorPackage = GetActorPackageThatIsRunning();
        if (!actorPackage || (actorPackage->modifiedPackageFlag & ActorPackage::kFlag9) == 0 ||
            (actorPackage->modifiedPackageFlag & ActorPackage::kFlag0) == 0)
        {
            if (running->packType == TESPackage::kPackage5)
            {
                const std::int32_t type = running->procedureType;
                if (g_packageProcedures20b7dc0[type][GetProcedureIndexRunning()] != kProcedure1)
                {
                    return;
                }
            }
            else if (running->packType == TESPackage::kPackage6 || running->packType == TESPackage::kPackage0)
            {
                const std::int32_t type = running->procedureType;
                if (g_packageProcedures20b7dc0[type][GetProcedureIndexRunning()] != kProcedure36)
                {
                    return;
                }
            }
            else
            {
                return;
            }
        }
    }

    if (a_actor->IsInSittingSleepingState(false) && !a_keepSeat)
    {
        a_actor->StandUp();
    }

    TESPackage* follow = TESPackage::CreatePackage(TESPackage::kPackageFollow);
    follow->SetPackType(TESPackage::kPackageFollow);
    follow->packFlags |= TESPackage::kPackFlags6;
    PackageTarget newTarget;
    follow->SetPackageTarget(&newTarget);
    follow->packTarg->SetTargType(PackageTarget::kTargetReference);
    follow->packTarg->SetTargReference(g_player3230778);
    PackageTarget* target = follow->packTarg;
    if (a_keepSeat)
    {
        target->SetTargValue(kFarDistance);
    }
    else
    {
        target->SetTargValue(kNearDistance);
    }
    if (running)
    {
        follow->combatStyle = running->combatStyle;
        follow->SetWeaponDrawn(running->IsWeaponDrawn());
    }
    follow->procedureType = TESPackage::kProcedureFollow;

    if (IsInCommandState())
    {
        a_actor->PutCreatedPackage(follow, false, true);
    }
    else
    {
        a_actor->PutCreatedPackage(follow, true, true);
    }
    if (high)
    {
        high->Function71f9c0(HighProcessData::kHeadTrackAction, g_player3230778);
    }
    if (a_keepSeat)
    {
        high->awarePlayerTimer = g_awarePlayerTime20a02f8;
    }
}
