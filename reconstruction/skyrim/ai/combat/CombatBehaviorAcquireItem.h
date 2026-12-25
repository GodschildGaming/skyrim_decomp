// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the behaviors that fetch an item or a weapon and their context, split from CombatBehaviorSavedData.h for size; the bodies are written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBehaviorAcquireItem, CombatBehaviorContextAcquireWeapon, CombatBehaviorFindWeapon: EXE_RTTI STANDIN; names from the run-time type names of the image's node classes, declared only as far as the bodies need
// CombatAcquireItem::SaveGame, CombatBehaviorAcquireItem::SaveGame, CombatBehaviorAcquireItem::Enter, CombatBehaviorAcquireItem::Exit, CombatBehaviorAcquireItem::LoadGame, CombatBehaviorContextAcquireWeapon::SaveGame, CombatAcquireItem::LoadGame, CombatBehaviorFindWeapon::Enter, CombatBehaviorFindWeapon::LoadGame, CombatBehaviorFindWeapon::SaveGame, CombatBehaviorFindWeapon::Update, CombatBehaviorFindWeapon::Exit, CombatBehaviorContextAcquireWeapon::Enter, CombatBehaviorContextAcquireWeapon::LoadGame, CombatBehaviorContextAcquireWeapon::Exit: GUESS(low); named after the node slots that call them
// CombatAcquireItem: GUESS(low)
// CombatAcquireItem::reference, CombatAcquireItem::form, CombatBehaviorAcquireItem::Update, CombatBehaviorAcquireItem::object00, CombatBehaviorAcquireItem::item, CombatBehaviorAcquireItem::timer20, CombatBehaviorAcquireItem::timer28, CombatBehaviorContextAcquireWeapon::item00, CombatBehaviorContextAcquireWeapon::item18, CombatAcquireItem::unk10, WeaponChoice87a240, WeaponChoice87a240::item00, WeaponChoice87a240::item18, WeaponChoice87a240::unk30, CombatBehaviorFindWeapon::choices, CombatBehaviorFindWeapon::pathing, CombatBehaviorContextAcquireWeapon::pathing: GUESS(low); the offsets, sizes, order and constants are from the listing
#pragma once

#include "CombatBehaviorSavedData.h"

// The record of the merged unit RefFormRecord_875bf0.h under its run-time type name, declared again because that header
// brings in the save buffer of BGSSaveGameBuffer_17ad80.h, a second definition of the one used here.
class CombatAcquireItem
{
public:
    CombatAcquireItem() : form(nullptr), unk10(0.0f) {}

    void SaveGame(BGSSaveGameBuffer* a_buffer);  // callee at 0x875bf0
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x875cb0

    ObjectRefHandle reference;  // 00
    TESForm*        form;       // 08
    float           unk10;      // 10; copied and cleared as a float, its meaning is not known
};
static_assert(sizeof(CombatAcquireItem) == 0x18, "CombatAcquireItem size");

// Guess from the name alone: picks an item up.
class CombatBehaviorAcquireItem
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        a_buffer->SaveData(object00.get());
        item.SaveGame(a_buffer);
        timer28.SaveGame(a_buffer);
        timer20.SaveGame(a_buffer);
    }
    CombatBehaviorAcquireItem() {}
    CombatBehaviorAcquireItem(const CombatAcquireItem& a_item) : item(a_item) {}

    void Enter();  // callee at 0x877130
    void Update();
    void Exit() {}
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        object00 = a_buffer->LoadObject();
        item.LoadGame(a_buffer);
        timer28.LoadGame(a_buffer);
        timer20.LoadGame(a_buffer);
    }

    NiPointer<CombatObject> object00;  // 00
    CombatAcquireItem       item;      // 08
    AITimer                 timer20;   // 20
    AITimer                 timer28;   // 28
};

// guess: one weapon the behavior can fetch; it holds two item records
struct WeaponChoice87a240
{
    CombatAcquireItem item00;  // 00
    CombatAcquireItem item18;  // 18
    std::uint64_t     unk30;   // 30
};
static_assert(sizeof(WeaponChoice87a240) == 0x38, "WeaponChoice87a240 size");

// Holds a list of weapons to choose from and the path to one.
class CombatBehaviorFindWeapon
{
public:
    void Enter();  // callee at 0x8762f0
    void LoadGame(BGSLoadGameBuffer* a_buffer);
    void SaveGame(BGSSaveGameBuffer* a_buffer);
    void Update();
    void Exit() {}

    BSTArray<WeaponChoice87a240>   choices;  // 00
    NiPointer<CombatPathing8d8da0> pathing;  // 18
};

// Two item records and the path the behaviors under it share.
class CombatBehaviorContextAcquireWeapon
{
public:
    void Enter();  // callee at 0x875d90
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        item00.LoadGame(a_buffer);
        item18.LoadGame(a_buffer);
        pathing = static_cast<CombatPathing8d8da0*>(a_buffer->LoadObject());
    }
    void Exit();
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        item00.SaveGame(a_buffer);
        item18.SaveGame(a_buffer);
        a_buffer->SaveData(pathing.get());
    }

    CombatAcquireItem       item00;    // 00
    CombatAcquireItem       item18;    // 18
    NiPointer<CombatPathing8d8da0> pathing;  // 30
};
