// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source through bscore/AutoMemContext.h; the pinned image listing).
// Code origin: adapted; the body and the flag helpers follow the merged unit skyrim_shared/actors/Actor_681420, names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, AIProcess, TESPackage, TESCustomPackageData, TESObjectREFR, IPackageData, NiPoint3, x, y, z, ownerQuest, currentPackage, a_target, a_type, a_package, a_tempPackage: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// PutCreatedPackage, currentProcess, GetCustomPackageData: CRASHLOGGER_PDB(59818@2026.10.24); PutCreatedPackage as in the merged unit skyrim_shared/actors/Actor_67fc60.h
// Actor::Function681560, AIProcess::Function6fe6b0, Function496a80, TESPackage::Function497810, TESPackage::Function498830, TESCustomPackageData::Function49f360, TESCustomPackageData::Function49f440, AIProcess::Function6f6690, flags20, subdata, unk00, unk08, unk24, unk54, unk60, unk78, unkD8, Slot01 to SlotDE, TestFlag, AssignFlag, kKeepAnEyeOnPackage, kKeepAnEyeOnProcedure, kFlagBit1, kFlagBit2, kFlagBit23, kPackageMemory: GUESS(low)
// a_firstData, a_secondData, a_quest, a_first, a_second, a_firstSide, a_place, a_isACreatedPackage, a_bit, a_value, context, process, previousPackage, package: GUESS(low)
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// Adapted bodies: TESPackage::TestFlag and TESPackage::AssignFlag follow GetFlag_681420 and SetFlag_681420 in the merged header skyrim_shared/actors/Actor_681420.h (CC0-1.0); the actor, process and package stand-ins and their slot list follow the same header.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"

class IPackageData;

class NiPoint3
{
public:
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();  // 00

    std::uint8_t unk08[0x4C];  // 08
    NiPoint3     unk54;        // 54
};
static_assert(offsetof(TESObjectREFR, unk54) == 0x54, "unk54 offset");

class TESCustomPackageData
{
public:
    void Function49f360();                                                                      // callee at 0x49f360
    void Function49f440(TESObjectREFR* a_target, IPackageData* a_first, IPackageData* a_second);  // callee at 0x49f440
};

class TESPackage
{
public:
    void                  Function497810(std::uint32_t a_type);  // callee at 0x497810
    void                  Function498830(void* a_quest);         // callee at 0x498830
    TESCustomPackageData* GetCustomPackageData() const;          // callee at 0x499c10

    // Tells whether one flag bit is set.
    bool TestFlag(std::uint32_t a_bit) const { return ((flags20 >> a_bit) & 1u) != 0; }

    // Sets or clears one flag bit.
    void AssignFlag(std::uint32_t a_bit, bool a_value)
    {
        if (a_value) {
            flags20 |= (1u << a_bit);
        } else {
            flags20 &= ~(1u << a_bit);
        }
    }

    std::uint8_t  unk00[0x20];  // 00
    std::uint32_t flags20;      // 20
    std::uint8_t  unk24[0x44];  // 24
    void*         ownerQuest;   // 68
    void*         subdata;      // 70
    std::uint8_t  unk78[0x60];  // 78
    std::uint32_t unkD8;        // D8
};
static_assert(offsetof(TESPackage, flags20) == 0x20, "flags20 offset");
static_assert(offsetof(TESPackage, ownerQuest) == 0x68, "ownerQuest offset");
static_assert(offsetof(TESPackage, subdata) == 0x70, "subdata offset");
static_assert(offsetof(TESPackage, unkD8) == 0xD8, "unkD8 offset");

TESPackage* Function496a80(std::uint32_t a_type);  // callee at 0x496a80

class AIProcess
{
public:
    void Function6f6690(bool a_firstSide, const NiPoint3* a_place);  // callee at 0x6f6690
    void Function6fe6b0(void* a_target);                             // callee at 0x6fe6b0

    std::uint8_t unk00[0x20];     // 00
    TESPackage*  currentPackage;  // 20
};
static_assert(offsetof(AIProcess, currentPackage) == 0x20, "currentPackage offset");

class Actor : public TESObjectREFR
{
public:
    ~Actor() override;  // 00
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
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual void Slot5D();
    virtual void Slot5E();
    virtual void Slot5F();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot6A();
    virtual void Slot6B();
    virtual void Slot6C();
    virtual void Slot6D();
    virtual void Slot6E();
    virtual void Slot6F();
    virtual void Slot70();
    virtual void Slot71();
    virtual void Slot72();
    virtual void Slot73();
    virtual void Slot74();
    virtual void Slot75();
    virtual void Slot76();
    virtual void Slot77();
    virtual void Slot78();
    virtual void Slot79();
    virtual void Slot7A();
    virtual void Slot7B();
    virtual void Slot7C();
    virtual void Slot7D();
    virtual void Slot7E();
    virtual void Slot7F();
    virtual void Slot80();
    virtual void Slot81();
    virtual void Slot82();
    virtual void Slot83();
    virtual void Slot84();
    virtual void Slot85();
    virtual void Slot86();
    virtual void Slot87();
    virtual void Slot88();
    virtual void Slot89();
    virtual void Slot8A();
    virtual void Slot8B();
    virtual void Slot8C();
    virtual void Slot8D();
    virtual void Slot8E();
    virtual void Slot8F();
    virtual void Slot90();
    virtual void Slot91();
    virtual void Slot92();
    virtual void Slot93();
    virtual void Slot94();
    virtual void Slot95();
    virtual void Slot96();
    virtual void Slot97();
    virtual void Slot98();
    virtual void Slot99();
    virtual void Slot9A();
    virtual void Slot9B();
    virtual void Slot9C();
    virtual void Slot9D();
    virtual void Slot9E();
    virtual void Slot9F();
    virtual void SlotA0();
    virtual void SlotA1();
    virtual void SlotA2();
    virtual void SlotA3();
    virtual void SlotA4();
    virtual void SlotA5();
    virtual void SlotA6();
    virtual void SlotA7();
    virtual void SlotA8();
    virtual void SlotA9();
    virtual void SlotAA();
    virtual void SlotAB();
    virtual void SlotAC();
    virtual void SlotAD();
    virtual void SlotAE();
    virtual void SlotAF();
    virtual void SlotB0();
    virtual void SlotB1();
    virtual void SlotB2();
    virtual void SlotB3();
    virtual void SlotB4();
    virtual void SlotB5();
    virtual void SlotB6();
    virtual void SlotB7();
    virtual void SlotB8();
    virtual void SlotB9();
    virtual void SlotBA();
    virtual void SlotBB();
    virtual void SlotBC();
    virtual void SlotBD();
    virtual void SlotBE();
    virtual void SlotBF();
    virtual void SlotC0();
    virtual void SlotC1();
    virtual void SlotC2();
    virtual void SlotC3();
    virtual void SlotC4();
    virtual void SlotC5();
    virtual void SlotC6();
    virtual void SlotC7();
    virtual void SlotC8();
    virtual void SlotC9();
    virtual void SlotCA();
    virtual void SlotCB();
    virtual void SlotCC();
    virtual void SlotCD();
    virtual void SlotCE();
    virtual void SlotCF();
    virtual void SlotD0();
    virtual void SlotD1();
    virtual void SlotD2();
    virtual void SlotD3();
    virtual void SlotD4();
    virtual void SlotD5();
    virtual void SlotD6();
    virtual void SlotD7();
    virtual void SlotD8();
    virtual void SlotD9();
    virtual void SlotDA();
    virtual void SlotDB();
    virtual void SlotDC();
    virtual void SlotDD();
    virtual void SlotDE();
    virtual void PutCreatedPackage(TESPackage* a_package, bool a_tempPackage, bool a_isACreatedPackage);  // DF (0x6F8)

    void Function681560(TESObjectREFR* a_target, IPackageData* a_firstData, IPackageData* a_secondData);  // compared: 0x681560

    std::uint8_t unk60[0x98];     // 60
    AIProcess*   currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "currentProcess offset");
