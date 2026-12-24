// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x33e840 ConditionFunctions::IsLastHostileActor
// Adapted bodies: none
#include "ConditionFunctions_33e840.h"

// Sets the result to 1 when the calling reference is an actor and either no hostile actors are near, or the only one
// is this actor; otherwise the result is 0. Always returns true.
bool ConditionFunctions::IsLastHostileActor(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = 0.0;
    if (a_thisObj) {
        Actor* const actor = a_thisObj->AsActor();
        if (actor) {
            BSScrapArray<std::uint32_t> hostiles;
            if (!g_processLists219e570->AreHostileActorsNear(&hostiles)) {
                a_result = 1.0;
            } else if (hostiles.size == 1) {
                std::uint32_t handle;
                if (hostiles[0] == *BSPointerHandleManagerInterface::Function687400(actor, &handle)) {
                    a_result = 1.0;
                }
            }
        }
    }
    return true;
}
