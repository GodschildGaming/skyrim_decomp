// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers; CrashLogger names and Fallout 4 PDB names through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e30000_b_f4.cpp:180
// 0x6f5820 ActorProcess::CallforHelpQueued
// CI hash: 0x6f5820 ?CallforHelpQueued@ActorProcess@@QEAAXPEAVActor@@PEAVCrime@@@Z
// Adapted bodies: ActorProcess::CallforHelpQueued from the cited file of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "ActorProcess_6f5820.h"

// Collects the doors around an actor and calls for help about a crime, also through those doors.
void ActorProcess::CallforHelpQueued(Actor* a_actor, Crime* a_crime)
{
    if (!high || !a_crime) {
        return;
    }

    BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>> item(a_crime->GetItem());

    AlarmDoors6f5820 doors;
    if (a_actor->IsInInteriorOrOutsideWorld()) {
        const float radius = static_cast<float>(g_callForHelpDistance209fd58);
        EnumReferencesCloseToPointFromInterior(a_actor->parentCell, a_actor->position, radius, a_actor->position, radius, &FindDoorsToSendYellAlarm, &doors);
    } else {
        const float radius = static_cast<float>(g_callForHelpDistance209fd58);
        g_loadedReferences31a5730->EnumTeleportDoorsCloseToPoint(a_actor->position, radius, a_actor->position, radius, &FindDoorsToSendYellAlarm, &doors);
    }

    CallForHelpVisitor visitor(a_crime, &doors);
    CallForHelp71abb0(g_processLists219e570, visitor);
}
