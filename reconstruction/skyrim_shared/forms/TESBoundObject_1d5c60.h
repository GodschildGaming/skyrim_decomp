// Source exposure: mixed (the pinned image listing; community headers; CrashLogger names; Fallout 4 PDB names, the public Fallout 3 sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESBoundObject, BGSDestructibleObjectForm, DestructibleObjectData, DestructibleObjectStage, BGSExplosion: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BGSDestructibleObjectForm::data, DestructibleObjectData::numStages, DestructibleObjectData::stages, DestructibleObjectStage::explosion, a_object: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESBoundObject::GetDestructibleForm: CRASHLOGGER_PDB(59818@2026.10.24)
// Setting: declared in bsmain/SettingT.h
// IsDangerousObject, BGSExplosion::Function261290, BGSExplosion::damage, g_dangerousRadius20a4608, g_dangerousDamage20a45f0: GUESS(low)
// BGSDestructibleObjectForm::unk00, DestructibleObjectData::unk00, DestructibleObjectData::unk05, DestructibleObjectStage::unk00, BGSExplosion::unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsmain/SettingT.h"

class BGSExplosion
{
public:
    // Returns the radius of the explosion.
    float Function261290() const;  // callee at 0x261290

    std::uint8_t unk00[0xCC];  // 00
    float        damage;       // CC
};
static_assert(offsetof(BGSExplosion, damage) == 0xCC, "BGSExplosion::damage offset");

struct DestructibleObjectStage
{
    std::uint64_t unk00;      // 00
    BGSExplosion* explosion;  // 08
};

struct DestructibleObjectData
{
    std::uint32_t             unk00;      // 00
    std::uint8_t              numStages;  // 04
    std::uint8_t              unk05[3];   // 05
    DestructibleObjectStage** stages;     // 08
};
static_assert(offsetof(DestructibleObjectData, stages) == 0x8, "DestructibleObjectData::stages offset");

class BGSDestructibleObjectForm
{
public:
    std::uint64_t           unk00;  // 00
    DestructibleObjectData* data;   // 08
};

class TESBoundObject
{
public:
    // Returns the destruction part of a_object, or null when it has none.
    static BGSDestructibleObjectForm* GetDestructibleForm(TESBoundObject* a_object);  // callee at 0x1d3490
};

// The smallest explosion radius and damage that make an object dangerous.
extern Setting g_dangerousRadius20a4608;  // data at 0x20a4608
extern Setting g_dangerousDamage20a45f0;  // data at 0x20a45f0

bool IsDangerousObject(TESBoundObject* a_object);
