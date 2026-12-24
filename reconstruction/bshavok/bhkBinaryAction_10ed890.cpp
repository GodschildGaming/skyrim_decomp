// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its RTTI).
// Code origin: original, from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10ed890 bhkBinaryAction::LinkObject
// CI hash: 0x10ed890 ?LinkObject@bhkBinaryAction@@UEAAXAEAVNiStream@@@Z
// 0x10ed920 bhkBinaryAction::RegisterStreamables
// CI hash: 0x10ed920 ?RegisterStreamables@bhkBinaryAction@@UEAA_NAEAVNiStream@@@Z
// 0x10eda00 bhkBinaryAction::IsEqual
// CI hash: 0x10eda00 ?IsEqual@bhkBinaryAction@@UEAA_NPEAVNiObject@@@Z
// Adapted bodies: none
// first, second, info, body, equal, other: GUESS(low)
#include "bhkBinaryAction_10ed890.h"

// Stores the Havok bodies behind the two linked wrappers in the settings record; without a first one neither is stored.
void bhkBinaryAction::LinkObject(NiStream& a_stream)
{
    bhkRefObject* first = static_cast<bhkRefObject*>(a_stream.GetObjectFromLinkID());
    bhkRefObject* second = static_cast<bhkRefObject*>(a_stream.GetObjectFromLinkID());

    bhkBinaryActionCinfo* info = GetSettings();
    if (first) {
        info->entityA = static_cast<hkpEntity*>(first->referencedObject);
        info->entityB = second ? static_cast<hkpEntity*>(second->referencedObject) : nullptr;
    }
    bhkSerializable::LinkObject(a_stream);
}

// Registers the wrapper of the second body and then the action itself with the stream.
bool bhkBinaryAction::RegisterStreamables(NiStream& a_stream)
{
    // NOTE: original registers only the second body, not the first.
    bhkRefObject* body = GetWrapperB();
    if (body) {
        body->RegisterStreamables(a_stream);
    }
    return bhkSerializable::RegisterStreamables(a_stream);
}

// Equal when the base comparison holds and both actions work on the same two bodies.
bool bhkBinaryAction::IsEqual(NiObject* a_object)
{
    bool equal = NiObject::IsEqual(a_object);
    if (equal) {
        const bhkBinaryAction* other = static_cast<const bhkBinaryAction*>(a_object);
        equal = GetEntityA() == other->GetEntityA();
        equal &= GetEntityB() == other->GetEntityB();
    }
    return equal;
}
