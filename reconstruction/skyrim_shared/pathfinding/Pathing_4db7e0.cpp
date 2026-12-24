// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the short form and reference accessors, which follow CommonLibSSE-NG; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4db7e0 Pathing::Function4db7e0
// Adapted bodies: GetFormID, Is and GetBaseObject in the header are the accessors of CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/T/TESForm.h and src/RE/T/TESObjectREFR.cpp (MIT); BSTSmartPointer::operator= follows NiPointer::operator= in the solved unit bscore/BSPointerHandleManagerInterface.h
#include "Pathing_4db7e0.h"

// Tells whether a reference has a base object and that object is a door.
static inline bool IsDoorReference(const TESObjectREFR* a_ref)
{
    const TESBoundObject* base = a_ref ? a_ref->GetBaseObject() : nullptr;
    return base && base->Is(FormType::Door);
}

// Makes the pathing door for a collidable that belongs to a door reference; false when it belongs to anything else.
bool Pathing::Function4db7e0(const hkpCollidable& a_collidable, BSTSmartPointer<PathingDoor>& a_doorOut)
{
    bool result = false;
    const TESObjectREFR* ref = TESHavokUtilities::FindCollidableRef(a_collidable);
    if (IsDoorReference(ref)) {
        a_doorOut = new PathingDoor(ref->GetFormID());
        result = true;
    }
    return result;
}
