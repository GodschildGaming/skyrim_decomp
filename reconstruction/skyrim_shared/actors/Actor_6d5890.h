// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor_6d5890: CRASHLOGGER_PDB(59818@2026.10.24); partial view
// RemoveItem, GetMagicCaster: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types are simplified here
// IsTemporaryFormID: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// UseItem6d5890, MagicItem_6d5890, MagicCaster_6d5890, CastItem, RemovedHandle_6d5890, value, CreatedItems_6d5890, ReleaseItem, a_item, a_extraList: GUESS(low)
// g_createdItems6d5890: GUESS(low); the global at 0x219E588
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B: GUESS(low); named by slot, purposes unknown
// Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17: GUESS(low); named by slot, purposes unknown
// Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot1F, Slot20, Slot21, Slot22, Slot23: GUESS(low); named by slot, purposes unknown
// Slot24, Slot25, Slot26, Slot27, Slot28, Slot29, Slot2A, Slot2B, Slot2C, Slot2D, Slot2E, Slot2F: GUESS(low); named by slot, purposes unknown
// Slot30, Slot31, Slot32, Slot33, Slot34, Slot35, Slot36, Slot37, Slot38, Slot39, Slot3A, Slot3B: GUESS(low); named by slot, purposes unknown
// Slot3C, Slot3D, Slot3E, Slot3F, Slot40, Slot41, Slot42, Slot43, Slot44, Slot45, Slot46, Slot47: GUESS(low); named by slot, purposes unknown
// Slot48, Slot49, Slot4A, Slot4B, Slot4C, Slot4D, Slot4E, Slot4F, Slot50, Slot51, Slot52, Slot53: GUESS(low); named by slot, purposes unknown
// Slot54, Slot55: GUESS(low); named by slot, purposes unknown
// Slot57, Slot58, Slot59, Slot5A, Slot5B: GUESS(low); named by slot, purposes unknown
#pragma once

#include <cstdint>

// The magic item, here one that is used up. No data members: partial view of MagicItem_6d5890.
class MagicItem_6d5890
{
public:
    bool IsTemporaryFormID();  // callee at 0x1E6010
};

// Casts for one hand of an actor. No data members: partial view of MagicCaster_6d5890.
class MagicCaster_6d5890
{
public:
    void CastItem(MagicItem_6d5890* a_item, void* a_target, std::uint32_t a_flags, bool a_force);  // callee at 0x5CAB50
};

// Counts the uses of items made during the game. No data members: partial view of CreatedItems_6d5890.
class CreatedItems_6d5890
{
public:
    void ReleaseItem(MagicItem_6d5890* a_item);  // callee at 0x63F650
};

extern CreatedItems_6d5890* g_createdItems6d5890;  // 0x219E588

// The handle of a dropped reference.
struct RemovedHandle_6d5890
{
    std::uint32_t value;  // 00
};

// No data members: partial view of Actor_6d5890.
class Actor_6d5890
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual RemovedHandle_6d5890 RemoveItem(MagicItem_6d5890* a_item, std::int32_t a_count, std::uint32_t a_reason, void* a_extraList, void* a_moveTo, const void* a_dropPosition, const void* a_rotation);  // 56
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual MagicCaster_6d5890* GetMagicCaster(std::uint32_t a_source);  // 5C

    bool UseItem6d5890(MagicItem_6d5890* a_item, void* a_extraList);
};
