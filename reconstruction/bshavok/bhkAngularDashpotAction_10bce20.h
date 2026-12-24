// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its RTTI).
// Code origin: original, from the pinned image listing and its virtual tables; declarations cut down from the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkAngularDashpotAction: EXE_RTTI
// bhkAngularDashpotAction: STANDIN EXE_RTTI; only the slots the save function uses
// bhkAngularDashpotAction::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkAngularDashpotAction::Unk_2F: GUESS(low); spelled as CommonLibSSE-NG spells this slot of bhkSerializable
// hkQuaternion, hkQuaternion::vec: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkAngularDashpotActionCinfo: STANDIN GUESS(low); the settings record the merged bhkRigidBody.h calls Cinfo
// bhkAngularDashpotActionCinfo::rotation, bhkAngularDashpotActionCinfo::strength, bhkAngularDashpotActionCinfo::damping: GUESS(low); named after what such an action needs, only their offsets are certain
// bhkBinaryAction: from bshavok/bhkBinaryAction_10ed890.h, labelled there
// bhkSerializable, bhkCinfo, NiStream, SwapEndian, a_stream: from bshavok/bhkBinaryAction_10ed890.h, labelled there
// a_created: GUESS(low)
#pragma once

#include "bhkBinaryAction_10ed890.h"

struct hkQuaternion
{
    hkVector4 vec;  // 00
};
static_assert(sizeof(hkQuaternion) == 0x10, "hkQuaternion size");

struct bhkAngularDashpotActionCinfo : bhkBinaryActionCinfo
{
    hkQuaternion rotation;  // 20
    float        strength;  // 30
    float        damping;  // 34
};
static_assert(offsetof(bhkAngularDashpotActionCinfo, rotation) == 0x20, "bhkAngularDashpotActionCinfo rotation offset");
static_assert(offsetof(bhkAngularDashpotActionCinfo, strength) == 0x30, "bhkAngularDashpotActionCinfo strength offset");
static_assert(offsetof(bhkAngularDashpotActionCinfo, damping) == 0x34, "bhkAngularDashpotActionCinfo damping offset");

class bhkAngularDashpotAction : public bhkBinaryAction
{
public:
    void SaveBinary(NiStream& a_stream) override;  // 1B, compared: 0x10bce20
    bhkAngularDashpotActionCinfo* Unk_2F(bool& a_created) override;  // 2F
};
