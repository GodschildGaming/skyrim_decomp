// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its RTTI).
// Code origin: original, from the pinned image listing and its virtual tables; declarations cut down from the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkDashpotAction: EXE_RTTI
// bhkDashpotAction: STANDIN EXE_RTTI; only the slots the save function uses
// bhkDashpotAction::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkDashpotAction::Unk_2F: GUESS(low); spelled as CommonLibSSE-NG spells this slot of bhkSerializable
// bhkDashpotActionCinfo: STANDIN GUESS(low); the settings record the merged bhkRigidBody.h calls Cinfo
// bhkDashpotActionCinfo::pointA, bhkDashpotActionCinfo::pointB, bhkDashpotActionCinfo::strength, bhkDashpotActionCinfo::damping: GUESS(low); named after what such an action needs, only their offsets are certain
// bhkBinaryAction: from bshavok/bhkBinaryAction_10ed890.h, labelled there
// bhkSerializable, bhkCinfo, NiStream, SwapEndian, a_stream: from bshavok/bhkBinaryAction_10ed890.h, labelled there
// a_created: GUESS(low)
#pragma once

#include "bhkBinaryAction_10ed890.h"

struct bhkDashpotActionCinfo : bhkBinaryActionCinfo
{
    hkVector4    pointA;  // 20
    hkVector4    pointB;  // 30
    float        strength;  // 40
    float        damping;  // 44
};
static_assert(offsetof(bhkDashpotActionCinfo, pointA) == 0x20, "bhkDashpotActionCinfo pointA offset");
static_assert(offsetof(bhkDashpotActionCinfo, pointB) == 0x30, "bhkDashpotActionCinfo pointB offset");
static_assert(offsetof(bhkDashpotActionCinfo, strength) == 0x40, "bhkDashpotActionCinfo strength offset");
static_assert(offsetof(bhkDashpotActionCinfo, damping) == 0x44, "bhkDashpotActionCinfo damping offset");

class bhkDashpotAction : public bhkBinaryAction
{
public:
    void SaveBinary(NiStream& a_stream) override;  // 1B, compared: 0x10bd770
    bhkDashpotActionCinfo* Unk_2F(bool& a_created) override;  // 2F
};
