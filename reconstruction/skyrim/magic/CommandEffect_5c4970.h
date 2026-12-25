// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CommandEffect, CommandEffect::Update, CommandEffect::FinishLoadGame, CommandEffect::Start, CommandEffect::commandedActor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slots 04, 0A and 14 and the member of RE/C/CommandEffect.h; the RTTI of the vftable holding 0x5c4970, 0x5c4bb0 and 0x5c4c90 agrees, while CrashLogger gives 0x5c4c90 a FavoritesMenu name that does not fit
// ActiveEffect, ActiveEffect::Update, ActiveEffect::FinishLoadGame, ActiveEffect::Start, ActiveEffect::caster, a_buf: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the slots and members of RE/A/ActiveEffect.h
// ActiveEffect::Dispel, a_force: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); CrashLogger gives 0x5bb3b0 the same name
// ActiveEffect::Slot00 to ActiveEffect::Slot13, ActiveEffect::unk08, ActiveEffect::unk38, CommandEffect::unk94: STANDIN GUESS(low); virtual slots and members whose names the compared code does not need
// BGSLoadFormBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::Function6d87a0, a_commander, a_command: GUESS(low); the merged unit skyrim_shared/actors/Actor_6d8710.h declares the last parameter as a bool, here the effect itself is passed and the callee hands on the full pointer
// Actor::Function6d8890: GUESS(low)
// HandleManager18ff80, HandleManager18ff80::GetSmartPointer, ActorPointer18ff80: STANDIN GUESS(low); the image looks the commanded actor up through 0x18ff80, a third copy of the lookup; the names of the merged unit skyrim_shared/saveload/HandleManager18ff80_442be0.h
// TESObjectREFR::IsDead, a_notEssential, ActorState, ActorState::actorState1, ActorState::ActorState1, ActorState1::lifeState, ActorState::GetLifeState, ACTOR_LIFE_STATE, ACTOR_LIFE_STATE::kDying, MagicTarget, ActorValueOwner, Actor, ActorHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); IsDead is slot 0x99 of RE/T/TESObjectREFR.h; base offsets are those RE/A/Actor.h gives for builds after 1.6.629
// TESForm, TESForm::LookupByID, a_formID, TESObjectREFR, TESObjectCELL, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members used here are declared
// BGSDynamicPersistenceManager, BGSDynamicPersistenceManager::PromoteReference: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the parameters as in the merged unit bsscript/BSTScatterTableBase_9bad10.h
// g_dynamicPersistence219e5b8, a_reference, a_cell, kPersistenceCellID: GUESS(low)
// TESObjectREFR::Slot01 to TESObjectREFR::Slot98, ActorState1::unk00, ActorState1::unk25, ActorState::unk0C, TESForm::unk08, TESObjectREFR::unk30, MagicTarget::unk08: GUESS(low)
// ActorRefPtr: STANDIN GUESS(low); a local name for the shared smart pointer
// commanded, casterHandle, casterRef, persistence: GUESS(low)
// BSPointerHandleManagerInterface, BSPointerHandleLookup, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class BGSLoadFormBuffer;

class TESForm
{
public:
    virtual ~TESForm();  // 00

    static TESForm* LookupByID(std::uint32_t a_formID);  // compared callee: 0x1e5860

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectCELL : public TESForm
{
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual void Slot70();  // 70
    virtual void Slot71();  // 71
    virtual void Slot72();  // 72
    virtual void Slot73();  // 73
    virtual void Slot74();  // 74
    virtual void Slot75();  // 75
    virtual void Slot76();  // 76
    virtual void Slot77();  // 77
    virtual void Slot78();  // 78
    virtual void Slot79();  // 79
    virtual void Slot7A();  // 7A
    virtual void Slot7B();  // 7B
    virtual void Slot7C();  // 7C
    virtual void Slot7D();  // 7D
    virtual void Slot7E();  // 7E
    virtual void Slot7F();  // 7F
    virtual void Slot80();  // 80
    virtual void Slot81();  // 81
    virtual void Slot82();  // 82
    virtual void Slot83();  // 83
    virtual void Slot84();  // 84
    virtual void Slot85();  // 85
    virtual void Slot86();  // 86
    virtual void Slot87();  // 87
    virtual void Slot88();  // 88
    virtual void Slot89();  // 89
    virtual void Slot8A();  // 8A
    virtual void Slot8B();  // 8B
    virtual void Slot8C();  // 8C
    virtual void Slot8D();  // 8D
    virtual void Slot8E();  // 8E
    virtual void Slot8F();  // 8F
    virtual void Slot90();  // 90
    virtual void Slot91();  // 91
    virtual void Slot92();  // 92
    virtual void Slot93();  // 93
    virtual void Slot94();  // 94
    virtual void Slot95();  // 95
    virtual void Slot96();  // 96
    virtual void Slot97();  // 97
    virtual void Slot98();  // 98
    virtual bool IsDead(bool a_notEssential = true) const;  // 99

    std::uint8_t unk30[0x70];  // 30
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

enum class ACTOR_LIFE_STATE : std::uint32_t
{
    kDying = 1
};

class ActorState
{
public:
    struct ActorState1
    {
        std::uint32_t    unk00 : 21;     // 0:00
        ACTOR_LIFE_STATE lifeState : 4;  // 0:21
        std::uint32_t    unk25 : 7;      // 0:25
    };
    static_assert(sizeof(ActorState1) == 0x4, "ActorState1 size");

    virtual ~ActorState();  // 00

    // Returns the life state held in the first state word.
    ACTOR_LIFE_STATE GetLifeState() const { return actorState1.lifeState; }

    ActorState1   actorState1;  // 08
    std::uint32_t unk0C;        // 0C
};

class ActiveEffect;

class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner, public ActorState
{
public:
    void Function6d87a0(Actor* a_commander, ActiveEffect* a_command);  // compared callee: 0x6d87a0
    void Function6d8890(Actor* a_commander, ActiveEffect* a_command);  // compared callee: 0x6d8890
};
static_assert(offsetof(Actor, actorState1) == 0xC8, "Actor::actorState1 offset");

using ActorHandle = BSPointerHandle<Actor>;
using ActorRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

template <class T>
class HandleManager18ff80
{
public:
    using value_type = T;

    // Looks the handle up with the shared lookup body.
    // noinline: own body at 0x18ff80; the image calls it out of line from every function that uses this manager
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

using ActorPointer18ff80 = BSPointerHandleSmartPointer<HandleManager18ff80<Actor>>;

class BGSDynamicPersistenceManager
{
public:
    void PromoteReference(TESObjectREFR* a_reference, TESObjectCELL* a_cell);  // compared callee: 0x2049c0
};

extern BGSDynamicPersistenceManager* g_dynamicPersistence219e5b8;

constexpr std::uint32_t kPersistenceCellID = 0x294;

class ActiveEffect
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Update(float);  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void FinishLoadGame(BGSLoadFormBuffer* a_buf);  // 0A, compared callee: 0x5bc030
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Start();  // 14

    void Dispel(bool a_force);  // compared callee: 0x5bb3b0

    std::uint8_t unk08[0x2C];  // 08
    ActorHandle  caster;       // 34
    std::uint8_t unk38[0x58];  // 38
};
static_assert(offsetof(ActiveEffect, caster) == 0x34, "ActiveEffect::caster offset");
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");

class CommandEffect : public ActiveEffect
{
public:
    void Update(float) override;                             // 04, compared: 0x5c4970
    void FinishLoadGame(BGSLoadFormBuffer* a_buf) override;  // 0A, compared: 0x5c4bb0
    void Start() override;                                   // 14, compared: 0x5c4c90

    ActorHandle   commandedActor;  // 90
    std::uint32_t unk94;           // 94
};
static_assert(offsetof(CommandEffect, commandedActor) == 0x90, "CommandEffect::commandedActor offset");
static_assert(sizeof(CommandEffect) == 0x98, "CommandEffect size");
