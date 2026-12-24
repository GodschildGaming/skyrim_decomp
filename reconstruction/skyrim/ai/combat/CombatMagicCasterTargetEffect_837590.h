// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// CombatMagicCasterTargetEffect::CheckStartCast: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 0x06 of the vftable of CombatMagicCasterTargetEffect in the image, as in RE/C/CombatMagicCasterTargetEffect.h
// CombatMagicCasterTargetEffect: EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatObject, CombatMagicCaster: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the virtual functions up to slot 0x06 and the callees the compared code uses are declared
// DeleteThis, GetObjectType, SaveGame, LoadGame, GetCategory, a_buf, a_combatController: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/N/NiRefObject.h, RE/C/CombatObject.h and RE/C/CombatMagicCaster.h
// CombatMagicCaster::CheckTargetValid: CRASHLOGGER_PDB(59818@2026.10.24); the callee at 0x833b00, declared as in the merged unit skyrim/ai/combat/CombatMagicCaster_833b00.h
// CombatMagicCaster::Function8339f0, CombatMagicCaster::Function833bb0: GUESS(low); callees on the caster that take the controller, declared as in the merged unit skyrim/ai/combat/CombatMagicCasterWard_8343c0.h
// CombatController: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); passed through only
// BGSLoadGameBuffer, BGSSaveGameBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SaveGame and LoadGame
// unk08, unk10, result: GUESS(low)
#pragma once

#include <cstdint>

class BGSLoadGameBuffer;
class BGSSaveGameBuffer;
class CombatController;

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

    bool Function8339f0(CombatController* a_combatController);    // callee at 0x8339f0
    bool Function833bb0(CombatController* a_combatController);    // callee at 0x833bb0
    bool CheckTargetValid(CombatController* a_combatController);  // callee at 0x833b00

    std::uint8_t unk10[0x10];  // 10
};
static_assert(sizeof(CombatMagicCaster) == 0x20, "CombatMagicCaster size");

class CombatMagicCasterTargetEffect : public CombatMagicCaster
{
public:
    bool CheckStartCast(CombatController* a_combatController) override;  // compared: 0x837590
};
