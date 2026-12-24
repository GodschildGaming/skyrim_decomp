// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CommandEffect::GetVisualsTarget: CRASHLOGGER_PDB(59818@2026.10.24)
// CommandEffect, CommandEffect::commandedActor, ActiveEffect, ActiveEffect::GetVisualsTarget, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActiveEffect::Slot01, ActiveEffect::Slot02, ActiveEffect::unk08, ActorRefLock: STANDIN GUESS(low)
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

class ActiveEffect
{
public:
    virtual ~ActiveEffect();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual TESObjectREFR* GetVisualsTarget();  // 03

    std::uint8_t unk08[0x88];  // 08
};
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");

class CommandEffect : public ActiveEffect
{
public:
    TESObjectREFR* GetVisualsTarget() override;  // 03

    BSPointerHandle<Actor> commandedActor;  // 90
};
static_assert(offsetof(CommandEffect, commandedActor) == 0x90, "CommandEffect::commandedActor offset");
