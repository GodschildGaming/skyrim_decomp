// Source exposure: mixed (the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; CrashLogger PDB names and layout; community declarations; sibling-build symbol names).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing and the image's run-time type information.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatArea, CombatAreaRadius, CombatAreaReference: EXE_RTTI STANDIN; the bases and names from the type descriptors of the creator and of the classes' virtual tables
// TESForm, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared only
// AreaLocation, position, space, unk0C, areaForm, unk10, unk20, unk28, unk2C, unk2D, location, radius, reference, unk54: STANDIN GUESS(low); the names the merged unit CombatAreaReference_80ef80.h uses
// CombatObject, AITimer, BSPointerHandle, NiPoint3, g_zeroPoint331c458: from CombatPathT_8e8d90.h, labelled there
// BSTDerivedCreator: from bssystem/BSTDerivedCreator.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bssystem/BSTDerivedCreator.h"
#include "skyrim/ai/combat/CombatPathT_8e8d90.h"

class TESForm;
class TESObjectREFR;

// A position and the space that holds it.
struct AreaLocation
{
    // Starts at the engine's zero point without a space.
    AreaLocation() :
        position(g_zeroPoint331c458),
        space(nullptr)
    {
    }

    NiPoint3      position;  // 00
    std::uint32_t unk0C;     // 0C
    TESForm*      space;     // 10
};
static_assert(offsetof(AreaLocation, space) == 0x10, "AreaLocation::space offset");
static_assert(sizeof(AreaLocation) == 0x18, "AreaLocation size");

// The base of the combat areas. The creator sets nothing here but the timer.
class CombatArea : public CombatObject
{
public:
    void*         unk10;     // 10
    TESForm*      areaForm;  // 18
    AITimer       unk20;     // 20
    float         unk28;     // 28
    bool          unk2C;     // 2C
    bool          unk2D;     // 2D
};
static_assert(offsetof(CombatArea, unk20) == 0x20, "CombatArea::unk20 offset");
static_assert(offsetof(CombatArea, unk28) == 0x28, "CombatArea::unk28 offset");
static_assert(sizeof(CombatArea) == 0x30, "CombatArea size");

// An area around a point.
class CombatAreaRadius : public CombatArea
{
public:
    AreaLocation location;  // 30
    float        radius;    // 48
};
static_assert(offsetof(CombatAreaRadius, location) == 0x30, "CombatAreaRadius::location offset");
static_assert(offsetof(CombatAreaRadius, radius) == 0x48, "CombatAreaRadius::radius offset");
static_assert(sizeof(CombatAreaRadius) == 0x50, "CombatAreaRadius size");

// An area around a reference.
class CombatAreaReference : public CombatAreaRadius
{
public:
    // Starts without a reference and with its timer at zero.
    CombatAreaReference() {}

    BSPointerHandle<TESObjectREFR> reference;  // 50
    AITimer                        unk54;      // 54
};
static_assert(offsetof(CombatAreaReference, reference) == 0x50, "CombatAreaReference::reference offset");
static_assert(offsetof(CombatAreaReference, unk54) == 0x54, "CombatAreaReference::unk54 offset");
static_assert(sizeof(CombatAreaReference) == 0x60, "the allocation size the creator requests");
