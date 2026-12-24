// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NonActorMagicCaster, MagicCaster, MagicCaster::GetCasterAsActor, BSExtraData, ExtraMagicCaster, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetOwner2 (another name of the compared function): CRASHLOGGER_PDB(59818@2026.10.24)
// NonActorMagicCaster::blameActor, MagicCaster::Slot01..Slot0B, MagicCaster::unk08, BSExtraData::next, NonActorMagicCaster::unk58, ActorRefLock: STANDIN GUESS(low)
// TESForm, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the bases are declared
// TESForm::unk08: GUESS(low)
// BSPointerHandle, BSPointerHandleLock, BSPointerHandleManagerInterface, HandleManager17ebe0, NiPointer, BSHandleRefObject: from the included shared header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLock.h"

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class Actor : public TESObjectREFR
{
};

using ActorRefLock = BSPointerHandleLock<BSPointerHandleManagerInterface<Actor>>;

class BSExtraData
{
public:
    virtual ~BSExtraData();  // 00

    BSExtraData* next;  // 08
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

class MagicCaster
{
public:
    virtual ~MagicCaster();  // 00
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
    virtual Actor* GetCasterAsActor() const;  // 0C

    std::uint8_t unk08[0x40];  // 08
};
static_assert(sizeof(MagicCaster) == 0x48, "MagicCaster size");

class ExtraMagicCaster : public BSExtraData, public MagicCaster
{
};
static_assert(sizeof(ExtraMagicCaster) == 0x58, "ExtraMagicCaster size");

class NonActorMagicCaster : public ExtraMagicCaster
{
public:
    Actor* GetCasterAsActor() const override;  // 0C

    TESObjectREFR* unk58;               // 58
    BSPointerHandle<Actor> blameActor;  // 60
};
static_assert(sizeof(NonActorMagicCaster) == 0x68, "NonActorMagicCaster size");
