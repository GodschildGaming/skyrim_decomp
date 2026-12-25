// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers).
// Code origin: adapted from the cited sibling source; types, members and offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140db1240.cpp:1
// 0x6a81d0 Actor::OnActivateDoor
// CI hash: 0x6a81d0 ?OnActivateDoor@Actor@@QEAA?AW4ForEachResult@BSContainer@@AEBVMovementMessageActivateDoor@@@Z
// Adapted bodies: Actor::OnActivateDoor follows the cited one of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "Actor_6a81d0.h"

// Opens the door, by an idle if there is one for it, and ends the walk of an actor that escorts the player through it.
BSContainer::ForEachResult Actor::OnActivateDoor(const MovementMessageActivateDoor& a_message)
{
    BSContainer::ForEachResult result = BSContainer::ForEachResult::kContinue;

    if (currentProcess)
    {
        currentProcess->SetApproachingAutoTeleportDoor(false);
    }

    // NOTE: original quirk: the process is tested above, but not here.
    const TESPackage* package = currentProcess->GetRunOncePackage();
    if (!package || package->procedureType != kProcedureWarnToLeave)
    {
        const BSTSmartPointer<BSPathingDoor> pathingDoor = a_message.spDoor;
        if (pathingDoor.GetPtr() && pathingDoor->GetType() == PathingDoor::GetClassType())
        {
            const PathingDoor*       door = static_cast<const PathingDoor*>(pathingDoor.GetPtr());
            ObjectRefHandle          handle;
            ObjectRefHandle          reached;
            ObjectRefHandle          activated;
            const ObjectRefHandlePtr reference(door->QDoor(handle));
            if (currentProcess->GetDoorActivated(activated) == door->QDoor(reached))
            {
                return result;
            }
            if (reference.get())
            {
                bool playsIdle = false;
                if (currentProcess && currentProcess->processLevel == 0 && !g_player3230778->IsSleepingorResting())
                {
                    const TESObjectDOOR* form = static_cast<const TESObjectDOOR*>(reference->data.objectReference);
                    playsIdle = reference->GetTeleportData() && !form->QHidden() &&
                                currentProcess->FindSpecialIdletoPlay(*this, kActionActivate, reference->data.objectReference, reference.get());
                }
                if (playsIdle)
                {
                    // The door opens once the idle has reached it.
                    ObjectRefHandle created;
                    currentProcess->SetDoorActivated(reference->CreateRefHandle(created), false);
                }
                else
                {
                    result = reference->ActivateRef(this, 0, nullptr, 1, false) ? BSContainer::ForEachResult::kContinue :
                                                                                  BSContainer::ForEachResult::kStop;
                    if (result == BSContainer::ForEachResult::kStop)
                    {
                        boolFlags |= kMovementBlocked;
                    }
                }
                if (reference->GetTeleportData() && IsEscortingPlayer())
                {
                    ClearPath();
                    result = BSContainer::ForEachResult::kStop;
                }
            }
        }
    }
    return result;
}
