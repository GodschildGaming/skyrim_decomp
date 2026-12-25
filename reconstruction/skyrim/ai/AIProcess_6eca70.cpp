// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger names, the public Fallout 3 sibling decompilation through the included header).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e20000_e_f4.cpp:272
// 0x6eca70 AIProcess::ProcessFollow_Low
// CI hash: 0x6eca70 ?ProcessFollow_Low@AIProcess@@QEAAXPEAVActor@@@Z
// Adapted bodies: the function follows the cited one of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "AIProcess_6eca70.h"

// A waiting package runs on only while the actor is no follower of the player and the player has room
// for one more. Then the actor either finishes the step at its goal or starts to walk to the target.
void AIProcess::ProcessFollow_Low(Actor* a_actor)
{
    if (currentPackage.package && currentPackage.package->packData.IsWaiting())
    {
        if (g_player3230778->IsPlayerFollower(a_actor))
        {
            return;
        }
        const std::int32_t followerLimit = g_followerLimit209fdd0;
        if (g_player3230778->GetNumberOfFollowers() >= followerLimit)
        {
            return;
        }
        currentPackage.package->SetWaiting(false);
    }

    ReferencePointer6eca70 followed(target);
    if (!followed)
    {
        SetTargetForPackage(a_actor);
        HandleManager17ebe0<TESObjectREFR>::GetSmartPointer(target, followed);
    }

    if (!followed || (currentPackage.package->packLoc &&
                         currentPackage.package->IsActorAtLocation(a_actor, false, kLocationRadius, false) &&
                         currentPackage.package->packData.packType == PACKAGE_DATA::kPackTypeFollow))
    {
        AddToProcedureIndexRunning(a_actor, 1);
        if (currentPackage.package->GetIsCreated())
        {
            ClearCurrentDataforProcess(a_actor);
            currentPackage.Clear(*a_actor);
            CheckforNewPackage(a_actor, false);
        }
        return;
    }

    const float radius = currentPackage.package->GetPackageRadiusActorToRefTarget(a_actor, false);

    bool                 sameWorld = true;
    const TESWorldSpace* actorWorld = a_actor->GetWorldSpace();
    if (actorWorld != followed->GetWorldSpace())
    {
        sameWorld = false;
    }
    if (a_actor->IsPathing() || !followed)
    {
        return;
    }
    if (!sameWorld || a_actor->GetDistanceBetweenSquared(followed.get(), false, false) > radius * radius)
    {
        TESObjectCELL* cell = followed->parentCell;
        a_actor->SetPathfindingGoal(followed->location, cell, followed->GetWorldSpace(), radius, nullptr);
    }
}
