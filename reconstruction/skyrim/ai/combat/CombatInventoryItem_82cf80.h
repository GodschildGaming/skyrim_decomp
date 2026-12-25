// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatInventoryItem, CombatObject: EXE_RTTI
// BGSEquipSlot: STANDIN EXE_RTTI; the merged BGSEquipSlot.h has a TESForm of its own, which cannot stand beside the one of the included header
// item, itemScore, itemSlot, CombatInventoryItemSlot, equipSlot, slot: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in CombatInventoryItemMagic_82e840.h
// CombatObject::DeleteThis, CombatObject::GetObjectType, CombatObject::SaveGame, CombatObject::LoadGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the slot order is that of CombatAreaReference_80ef80.h
// BGSLoadGameBuffer::LoadDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
// LoadDataEndian82cf80: GUESS(low); a free-function spelling of BGSLoadGameBuffer::LoadDataEndian, which the included header does not declare
// CombatInventoryItem_82cf80, CombatObject_82cf80, CombatInventoryItemSlot_82cf80, LoadValue82cf80, ReadForm82cf80: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/magic/CommandEffect_5c4b10.h"

class BGSEquipSlot : public TESForm
{
};

void LoadDataEndian82cf80(BGSLoadGameBuffer* a_buffer, void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize);  // callee at 0x637e70

class CombatObject_82cf80
{
public:
    virtual ~CombatObject_82cf80();                          // 00
    virtual void          DeleteThis();                   // 01
    virtual std::uint32_t GetObjectType();                // 02
    virtual void          SaveGame(void* a_buffer);       // 03
    virtual void          LoadGame(BGSLoadGameBuffer* a_buffer);  // 04; callee at 0x854f90

    std::uint32_t refCount;  // 08
};

struct CombatInventoryItemSlot_82cf80
{
    BGSEquipSlot* equipSlot;  // 00
    std::uint32_t slot;       // 08
};

// The merged CombatInventoryItem headers do not declare this override.
class CombatInventoryItem_82cf80 : public CombatObject_82cf80
{
public:
    void LoadGame(BGSLoadGameBuffer* a_buffer) override;  // compared: 0x82cf80

    TESForm*                       item;       // 10
    float                          itemScore;  // 18
    CombatInventoryItemSlot_82cf80 itemSlot;   // 20
};
static_assert(sizeof(CombatInventoryItem_82cf80) == 0x30, "CombatInventoryItem size");
