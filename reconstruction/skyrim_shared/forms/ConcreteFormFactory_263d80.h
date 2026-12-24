// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The form bases, components, containers and the CreateImpl body: from TESForm_264530.h and ConcreteFormFactory.h, labelled there
// BGSMovableStatic, soundLoop, data, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSMovableStatic::BGSMovableStatic: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls it BGSMovableStatic::ctor
// MOVABLE_STATIC_DATA, TESObjectSTAT, TESObjectSTATData, materialThresholdAngle, materialObj: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MOVABLE_STATIC_DATA::MOVABLE_STATIC_DATA: GUESS(low); inlined, clears the flags
// TESObjectSTAT::TESObjectSTAT: GUESS(low); the callee at 0x287460 that builds the static object base
// BGSMaterialObject, BGSSoundDescriptorForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as pointer types
// unk04, unk14, unkA9, unkAA, unkAC: GUESS(low); the community header treats them as padding
#pragma once

#include "ConcreteFormFactory.h"
#include "TESForm_264530.h"

class BGSMaterialObject;

struct TESObjectSTATData
{
    float materialThresholdAngle;    // 00
    std::uint32_t unk04;             // 04
    BGSMaterialObject* materialObj;  // 08
    std::uint32_t flags;             // 10
    std::uint32_t unk14;             // 14
};
static_assert(sizeof(TESObjectSTATData) == 0x18, "TESObjectSTATData size");

class TESObjectSTAT : public TESBoundObject, public TESModelTextureSwap
{
public:
    TESObjectSTAT();  // callee at 0x287460
    ~TESObjectSTAT() override;

    TESObjectSTATData data;  // 68
};
static_assert(offsetof(TESObjectSTAT, data) == 0x68, "TESObjectSTAT::data offset");
static_assert(sizeof(TESObjectSTAT) == 0x80, "TESObjectSTAT size");

struct MOVABLE_STATIC_DATA
{
    // No flag is set at first.
    MOVABLE_STATIC_DATA() :
        flags(0)
    {
    }

    std::uint8_t flags;  // 0
};
static_assert(sizeof(MOVABLE_STATIC_DATA) == 0x1, "MOVABLE_STATIC_DATA size");

class BGSMovableStatic : public TESFullName, public BGSDestructibleObjectForm, public TESObjectSTAT
{
public:
    // Records the form type and starts without a looping sound.
    BGSMovableStatic()
    {
        formType = FormType::MovableStatic;
        soundLoop = nullptr;
    }
    ~BGSMovableStatic() override;

    BGSSoundDescriptorForm* soundLoop;  // A0
    MOVABLE_STATIC_DATA data;           // A8
    std::uint8_t unkA9;                 // A9
    std::uint16_t unkAA;                // AA
    std::uint32_t unkAC;                // AC
};
static_assert(offsetof(BGSMovableStatic, soundLoop) == 0xA0, "BGSMovableStatic::soundLoop offset");
static_assert(offsetof(BGSMovableStatic, data) == 0xA8, "BGSMovableStatic::data offset");
static_assert(sizeof(BGSMovableStatic) == 0xB0, "BGSMovableStatic size");
