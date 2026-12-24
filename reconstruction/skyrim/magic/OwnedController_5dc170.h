// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ReferenceEffectController, OwnedController, OwnedController::GetFacingTarget: CRASHLOGGER_PDB(59818@2026.10.24); the compared code returns the raw pointer
// ReferenceEffectController::Slot01..Slot17, OwnedController::facingTarget, OwnedController::unk08, ReferenceRefLock: STANDIN GUESS(low)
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

using ReferenceRefLock = BSPointerHandleLock<BSPointerHandleManagerInterface<TESObjectREFR>>;

class ReferenceEffectController
{
public:
    virtual ~ReferenceEffectController();  // 00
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
    virtual TESObjectREFR* GetFacingTarget() const;  // 18
};

class OwnedController : public ReferenceEffectController
{
public:
    TESObjectREFR* GetFacingTarget() const override;  // 18

    std::uint8_t unk08[0x18];                     // 08
    BSPointerHandle<TESObjectREFR> facingTarget;  // 20
};
static_assert(offsetof(OwnedController, facingTarget) == 0x20, "OwnedController::facingTarget offset");
