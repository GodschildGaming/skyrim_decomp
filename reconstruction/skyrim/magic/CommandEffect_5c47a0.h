// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CommandEffect, ActiveEffect: EXE_RTTI
// CommandEffect::SaveGame, CommandEffect::ClearTargetImpl, CommandEffect::commandedActor, ActiveEffect::SaveGame, ActiveEffect::ClearTargetImpl, ActiveEffect::caster, MagicTarget, MagicTarget::InvalidateCommandedActorEffect, TESForm::LookupByID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the CrashLogger name of 0x5c47a0 belongs to another class, the function sits in slot 12 of this one
// BGSDynamicPersistenceManager: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view
// BGSDynamicPersistenceManager::DemoteReference: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, TESObjectREFR, TESForm, BGSSaveGameBuffer, ActorHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ActiveEffect::Slot00 to ActiveEffect::Slot11, MagicTarget::Slot01 to MagicTarget::Slot04, ActiveEffect::unk08, ActiveEffect::unk38, TESForm::unk08, TESObjectREFR::unk30, g_dynamicPersistence219e5b8, a_owner, a_unk: STANDIN GUESS(low)
// HandleManager18ff80, HandleManager18ff80::GetSmartPointer, ActorPointer18ff80, ActorPointer2676c0: STANDIN GUESS(low); the image looks the two actors up through two copies of the lookup
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class ActiveEffect;

class TESForm
{
public:
    virtual ~TESForm();  // 00

    static TESForm* LookupByID(std::uint32_t a_formID);  // callee at 0x1e5860

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t unk30[0x70];  // 30
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class MagicTarget
{
public:
    virtual ~MagicTarget();                                              // 00
    virtual void Slot01();                                               // 01
    virtual void Slot02();                                               // 02
    virtual void Slot03();                                               // 03
    virtual void Slot04();                                               // 04
    virtual void InvalidateCommandedActorEffect(ActiveEffect* a_effect);  // 05
};

class Actor : public TESObjectREFR, public MagicTarget
{
};

using ActorHandle = BSPointerHandle<Actor>;
using ActorPointer2676c0 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

template <class T>
class HandleManager18ff80
{
public:
    using value_type = T;

    // noinline: own body at 0x18ff80; the image calls it out of line from every function that uses this manager
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

using ActorPointer18ff80 = BSPointerHandleSmartPointer<HandleManager18ff80<Actor>>;

class BGSSaveGameBuffer
{
public:
    void SaveForm(TESForm* a_form, std::uint32_t a_flags);  // callee at 0x639b00
};

class BGSDynamicPersistenceManager
{
public:
    void DemoteReference(TESObjectREFR* a_reference, TESForm* a_owner, void* a_unk);  // callee at 0x204ba0
};

extern BGSDynamicPersistenceManager* g_dynamicPersistence219e5b8;

class ActiveEffect
{
public:
    virtual void Slot00();                                     // 00
    virtual void Slot01();                                     // 01
    virtual void Slot02();                                     // 02
    virtual void Slot03();                                     // 03
    virtual void Slot04();                                     // 04
    virtual void Slot05();                                     // 05
    virtual void Slot06();                                     // 06
    virtual void Slot07();                                     // 07
    virtual void SaveGame(BGSSaveGameBuffer* a_buffer);                 // 08; callee at 0x5bb9d0
    virtual void Slot09();                                     // 09
    virtual void Slot0A();                                     // 0A
    virtual void Slot0B();                                     // 0B
    virtual void Slot0C();                                     // 0C
    virtual void Slot0D();                                     // 0D
    virtual void Slot0E();                                     // 0E
    virtual void Slot0F();                                     // 0F
    virtual void Slot10();                                     // 10
    virtual void Slot11();                                     // 11
    virtual void ClearTargetImpl();                                      // 12; callee at 0x5bcc10

    std::uint8_t unk08[0x2C];  // 08
    ActorHandle  caster;       // 34
    std::uint8_t unk38[0x58];  // 38
};
static_assert(offsetof(ActiveEffect, caster) == 0x34, "ActiveEffect::caster offset");
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");

class CommandEffect : public ActiveEffect
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer) override;  // 08; compared: 0x5c4a70
    void ClearTargetImpl() override;                      // 12; compared: 0x5c47a0

    ActorHandle commandedActor;  // 90
};
static_assert(offsetof(CommandEffect, commandedActor) == 0x90, "CommandEffect::commandedActor offset");
