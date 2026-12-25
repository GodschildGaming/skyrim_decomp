// Source exposure: mixed (community headers; CrashLogger PDB names; sibling-build symbol names; the pinned image listing and its RTTI; sibling sources through the included shared headers).
// Code origin: original, from the pinned image listing and its virtual tables; declarations cut down from the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkSpringAction, bhkBinaryAction: EXE_RTTI
// bhkSpringAction, bhkBinaryAction: STANDIN EXE_RTTI; only the slots the save function uses
// bhkSpringAction::SaveBinary, bhkBinaryAction::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names without their old-build address suffixes
// bhkBinaryAction::Unk_2F, bhkSpringAction::Unk_2F: GUESS(low); spelled as CommonLibSSE-NG spells this slot of bhkSerializable
// bhkBinaryActionCinfo, bhkBinaryActionCinfo::unk00, entityA, entityB: STANDIN GUESS(low); the settings record of an action on two bodies
// bhkSpringActionCinfo: STANDIN GUESS(low); the settings record of this action
// pointA, pointB, restLength, strength, damping: GUESS(low); named after what a spring needs, only their offsets are certain
// bhkAction, SwapEndian: from bshavok/bhkOrientHingedBodyAction_10c07b0.h, labelled there
// bhkSerializable, bhkCinfo, hkpEntity, NiStream: from bshavok/bhkRigidBody.h, labelled there
// hkVector4: from bshavok/hkVector4.h, labelled there
// a_stream: from bshavok/bhkOrientHingedBodyAction_10c07b0.h, labelled there
// a_created: GUESS(low)
#pragma once

#include "bhkOrientHingedBodyAction_10c07b0.h"

struct bhkBinaryActionCinfo : bhkCinfo
{
    std::uint64_t unk00;    // 00
    hkpEntity*    entityA;  // 08
    hkpEntity*    entityB;  // 10
};
static_assert(offsetof(bhkBinaryActionCinfo, entityA) == 0x08, "bhkBinaryActionCinfo entityA offset");
static_assert(offsetof(bhkBinaryActionCinfo, entityB) == 0x10, "bhkBinaryActionCinfo entityB offset");

class bhkBinaryAction : public bhkAction
{
public:
    void SaveBinary(NiStream& a_stream) override;            // 1B, callee at 0x10ed970
    bhkBinaryActionCinfo* Unk_2F(bool& a_created) override;  // 2F
};

struct bhkSpringActionCinfo : bhkBinaryActionCinfo
{
    hkVector4 pointA;      // 20
    hkVector4 pointB;      // 30
    float     restLength;  // 40
    float     strength;    // 44
    float     damping;     // 48
};
static_assert(offsetof(bhkSpringActionCinfo, pointA) == 0x20, "bhkSpringActionCinfo pointA offset");
static_assert(offsetof(bhkSpringActionCinfo, pointB) == 0x30, "bhkSpringActionCinfo pointB offset");
static_assert(offsetof(bhkSpringActionCinfo, restLength) == 0x40, "bhkSpringActionCinfo restLength offset");
static_assert(offsetof(bhkSpringActionCinfo, strength) == 0x44, "bhkSpringActionCinfo strength offset");
static_assert(offsetof(bhkSpringActionCinfo, damping) == 0x48, "bhkSpringActionCinfo damping offset");

class bhkSpringAction : public bhkBinaryAction
{
public:
    void SaveBinary(NiStream& a_stream) override;            // 1B, compared: 0x10c1090
    bhkSpringActionCinfo* Unk_2F(bool& a_created) override;  // 2F
};
