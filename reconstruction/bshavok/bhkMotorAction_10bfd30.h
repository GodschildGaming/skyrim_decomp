// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its RTTI).
// Code origin: original, from the pinned image listing and its virtual tables; declarations cut down from the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkMotorAction: EXE_RTTI
// bhkMotorAction: STANDIN EXE_RTTI; only the slots the save function uses
// bhkMotorAction::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkMotorAction::Unk_2F: GUESS(low); spelled as CommonLibSSE-NG spells this slot of bhkSerializable
// bhkUnaryAction: EXE_RTTI
// bhkUnaryAction: STANDIN EXE_RTTI; only the slots the save function uses
// bhkUnaryAction::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// bhkUnaryAction::Unk_2F: GUESS(low); spelled as CommonLibSSE-NG spells this slot of bhkSerializable
// bhkUnaryActionCinfo, bhkUnaryActionCinfo::unk00, bhkUnaryActionCinfo::entity: STANDIN GUESS(low)
// bhkMotorActionCinfo: STANDIN GUESS(low); the settings record the merged bhkRigidBody.h calls Cinfo
// bhkMotorActionCinfo::axis, bhkMotorActionCinfo::spinRate, bhkMotorActionCinfo::gain: GUESS(low); named after what such an action needs, only their offsets are certain
// bhkAction, hkpEntity: from bshavok/bhkBinaryAction_10ed890.h, labelled there
// bhkSerializable, bhkCinfo, NiStream, SwapEndian, a_stream: from bshavok/bhkBinaryAction_10ed890.h, labelled there
// a_created: GUESS(low)
#pragma once

#include "bhkBinaryAction_10ed890.h"

struct bhkUnaryActionCinfo : bhkCinfo
{
    std::uint64_t unk00;   // 00
    hkpEntity*    entity;  // 08
};
static_assert(offsetof(bhkUnaryActionCinfo, entity) == 0x08, "bhkUnaryActionCinfo entity offset");
static_assert(sizeof(bhkUnaryActionCinfo) == 0x10, "bhkUnaryActionCinfo size");

class bhkUnaryAction : public bhkAction
{
public:
    void SaveBinary(NiStream& a_stream) override;           // 1B, callee at 0x1090af0
    bhkUnaryActionCinfo* Unk_2F(bool& a_created) override;  // 2F
};

struct bhkMotorActionCinfo : bhkUnaryActionCinfo
{
    hkVector4    axis;  // 10
    float        spinRate;  // 20
    float        gain;  // 24
};
static_assert(offsetof(bhkMotorActionCinfo, axis) == 0x10, "bhkMotorActionCinfo axis offset");
static_assert(offsetof(bhkMotorActionCinfo, spinRate) == 0x20, "bhkMotorActionCinfo spinRate offset");
static_assert(offsetof(bhkMotorActionCinfo, gain) == 0x24, "bhkMotorActionCinfo gain offset");

class bhkMotorAction : public bhkUnaryAction
{
public:
    void SaveBinary(NiStream& a_stream) override;  // 1B, compared: 0x10bfd30
    bhkMotorActionCinfo* Unk_2F(bool& a_created) override;  // 2F
};
