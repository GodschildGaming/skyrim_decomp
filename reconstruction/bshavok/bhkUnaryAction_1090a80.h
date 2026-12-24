// Source exposure: mixed (the pinned image listing and its RTTI; through bhkRigidBody.h, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling sources).
// Code origin: adapted from the merged twin 0x1089f80 (unmapped/support/FreeFunction_1089f80); the class comes from the tables that hold this function, the base classes from the merged bhkRigidBody.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkUnaryAction_1090a80, bhkAction_1090a80: STANDIN EXE_RTTI; views of bhkUnaryAction and bhkAction
// LinkObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name of table slot 19 in NiObject
// Unk_2F: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name of table slot 2F in bhkSerializable
// bhkUnaryActionCinfo, unk00, entity, GetCinfo, created, linked: GUESS(low)
#pragma once

#include "bhkRigidBody.h"

// guess: the settings record of an action on one body.
struct bhkUnaryActionCinfo : bhkCinfo
{
    std::uint64_t       unk00;   // 00
    hkReferencedObject* entity;  // 08
};
static_assert(offsetof(bhkUnaryActionCinfo, entity) == 0x08, "entity offset");

// The merged bhkUnaryAction_1090b50.h has no virtual functions and the merged bhkAction_10931e0.h lacks LinkObject.
// These two views have the table slots of bhkSerializable.
class bhkAction_1090a80 : public bhkSerializable
{
public:
    void LinkObject(NiStream& a_stream) override;  // 19, callee at 0x1082780, the function bhkSerializable has in this slot
};

class bhkUnaryAction_1090a80 : public bhkAction_1090a80
{
public:
    void LinkObject(NiStream& a_stream) override;             // 19, compared: 0x1090a80
    bhkUnaryActionCinfo* Unk_2F(bool& a_created) override;    // 2F, declared only

    // The settings record; whether it had to be created does not matter to the caller.
    bhkUnaryActionCinfo* GetCinfo()
    {
        bool created;
        return Unk_2F(created);
    }
};
