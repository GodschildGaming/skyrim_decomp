// Source exposure: mixed (the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; CrashLogger PDB names and layout; community declarations; sibling-build symbol names).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing and the image's run-time type information.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatThreat: EXE_RTTI STANDIN; the base and name from the type descriptors of the creator and of the class's virtual table
// formid, handle: CRASHLOGGER_PDB(59818@2026.10.24); the CrashLogger layout of the class; that the handle is one to an actor is a guess
// ThreatSample, positionX, positionY, positionZ, timestamp, unk18, unk24, unk30, unk34, unk38, unk3C, unk40, unk44, unk48, unk50, sample: STANDIN GUESS(low); the sample is named as in the merged unit unmapped/support/CombatThreat_863560.h, the offsets agree with unmapped/support/CombatThreat_8639d0.h; other meanings not known
// g_zeroPoint331c458: GUESS(low); a point the engine fills at run time, presumably with zeros
// CombatObject, BSPointerHandle, NiPointer, NiPoint3, Actor: from CombatCoverSearchResult_816570.h, labelled there
// BSTDerivedCreator: from bssystem/BSTDerivedCreator.h, labelled there
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "bssystem/BSTDerivedCreator.h"
#include "skyrim/ai/combat/CombatCoverSearchResult_816570.h"

extern const NiPoint3 g_zeroPoint331c458;

// A position and the time it was taken.
struct ThreatSample
{
    // Starts at the engine's zero point and at a time before any other.
    ThreatSample() :
        positionX(g_zeroPoint331c458.x),
        positionY(g_zeroPoint331c458.y),
        positionZ(g_zeroPoint331c458.z),
        timestamp(-FLT_MAX)
    {
    }

    float positionX;  // 00
    float positionY;  // 04
    float positionZ;  // 08
    float timestamp;  // 0C
};
static_assert(offsetof(ThreatSample, timestamp) == 0xC, "ThreatSample::timestamp offset");
static_assert(sizeof(ThreatSample) == 0x10, "ThreatSample size");

// Something that threatens an actor in combat.
class CombatThreat : public CombatObject
{
public:
    // Starts without references, at the origin and with every time unset.
    CombatThreat() :
        formid(0),
        unk30(0),
        unk34(0),
        unk40(-FLT_MAX),
        unk44(0)
    {
    }

    std::uint32_t          formid;  // 10
    BSPointerHandle<Actor> handle;  // 14
    NiPoint3               unk18;   // 18
    NiPoint3               unk24;   // 24
    std::uint32_t          unk30;   // 30
    std::uint32_t          unk34;   // 34
    std::uint32_t          unk38;   // 38
    std::uint32_t          unk3C;   // 3C
    float                  unk40;   // 40
    std::uint32_t          unk44;   // 44
    NiPointer<NiRefObject> unk48;   // 48
    NiPointer<NiRefObject> unk50;   // 50
    ThreatSample           sample;  // 58
};
static_assert(offsetof(CombatThreat, formid) == 0x10, "CombatThreat::formid offset");
static_assert(offsetof(CombatThreat, handle) == 0x14, "CombatThreat::handle offset");
static_assert(offsetof(CombatThreat, unk18) == 0x18, "CombatThreat::unk18 offset");
static_assert(offsetof(CombatThreat, unk24) == 0x24, "CombatThreat::unk24 offset");
static_assert(offsetof(CombatThreat, unk30) == 0x30, "CombatThreat::unk30 offset");
static_assert(offsetof(CombatThreat, unk40) == 0x40, "CombatThreat::unk40 offset");
static_assert(offsetof(CombatThreat, unk48) == 0x48, "CombatThreat::unk48 offset");
static_assert(offsetof(CombatThreat, sample) == 0x58, "CombatThreat::sample offset");
static_assert(sizeof(CombatThreat) == 0x68, "the allocation size the creator requests");
