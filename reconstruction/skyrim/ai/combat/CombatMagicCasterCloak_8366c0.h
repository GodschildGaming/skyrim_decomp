// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// CombatMagicCasterCloak::CheckStopCast: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 0x07 of the vftable of CombatMagicCasterCloak in the image, as in RE/C/CombatMagicCasterCloak.h
// CombatMagicCasterCloak: EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatObject, CombatMagicCaster: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the virtual functions up to slot 0x07 and the members the compared code uses are declared
// DeleteThis, GetObjectType, SaveGame, LoadGame, GetCategory, CheckStartCast, a_buf, a_combatController: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/N/NiRefObject.h, RE/C/CombatObject.h and RE/C/CombatMagicCaster.h
// CombatMagicCaster::inventoryItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); at 0x10, a NiPointer there, read here as a plain pointer because the compared code takes no reference
// CombatInventoryItemMagic, CombatController, CombatInventory, Effect: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// CombatInventoryItemMagic::effect, CombatController::inventory, CombatInventory::minimumEffectiveDistance: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); at 0x48, 0x10 and 0x1B0
// Effect::GetMagnitude: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the callee at 0x1488a0, declared as in the merged unit skyrim_shared/magic/Effect_1488a0.h
// BGSLoadGameBuffer, BGSSaveGameBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SaveGame and LoadGame
// g_cloakRadiusBase20a2e60, g_cloakRadiusPerMagnitude20a87b0: GUESS(low); two writable float globals the radius is computed from, named by their use and address
// unk00, unk08, unk000, magicEffect, perMagnitude, scaled, cloakRadius, result: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSLoadGameBuffer;
class BGSSaveGameBuffer;

class Effect
{
public:
    float GetMagnitude() const;  // callee at 0x1488a0
};

class CombatInventoryItemMagic
{
public:
    std::uint8_t unk00[0x48];  // 00
    Effect*      effect;       // 48
};
static_assert(offsetof(CombatInventoryItemMagic, effect) == 0x48, "CombatInventoryItemMagic::effect offset");

class CombatInventory
{
public:
    std::uint8_t unk000[0x1B0];             // 000
    float        minimumEffectiveDistance;  // 1B0
};
static_assert(offsetof(CombatInventory, minimumEffectiveDistance) == 0x1B0, "CombatInventory::minimumEffectiveDistance offset");

class CombatController
{
public:
    std::uint8_t     unk00[0x10];  // 00
    CombatInventory* inventory;    // 10
};
static_assert(offsetof(CombatController, inventory) == 0x10, "CombatController::inventory offset");

// The cloak radius base and its share per point of magnitude; both are writable globals.
extern float g_cloakRadiusBase20a2e60;
extern float g_cloakRadiusPerMagnitude20a87b0;

class CombatObject
{
public:
    virtual ~CombatObject();                                   // 00
    virtual void          DeleteThis();                        // 01
    virtual std::uint32_t GetObjectType() = 0;                 // 02
    virtual void          SaveGame(BGSSaveGameBuffer* a_buf);  // 03
    virtual void          LoadGame(BGSLoadGameBuffer* a_buf);  // 04

    std::uint64_t unk08;  // 08
};

class CombatMagicCaster : public CombatObject
{
public:
    virtual std::uint32_t GetCategory() = 0;                                     // 05
    virtual bool          CheckStartCast(CombatController* a_combatController);  // 06
    virtual bool          CheckStopCast(CombatController* a_combatController);   // 07

    CombatInventoryItemMagic* inventoryItem;  // 10
};
static_assert(offsetof(CombatMagicCaster, inventoryItem) == 0x10, "CombatMagicCaster::inventoryItem offset");

class CombatMagicCasterCloak : public CombatMagicCaster
{
public:
    bool CheckStopCast(CombatController* a_combatController) override;  // compared: 0x8366c0
};
