// Source exposure: mixed (the executable's run-time type information; community headers; CrashLogger PDB names; the pinned image listing; the sources of the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RunActionAnimationLoadedCallback_71d220: GUESS(low) STANDIN; a view of RunActionAnimationLoadedCallback
// RunActionAnimationLoadedCallback: EXE_RTTI; the class this is a view of
// RunActionAnimationLoadedCallback_71d220::~RunActionAnimationLoadedCallback_71d220: CRASHLOGGER_PDB(59818@2026.10.24)
// IAnimationSetCallbackFunctor, BSFixedString, NiPointer, BSHandleRefObject: from the included merged headers, labelled there
// TargetRef71d220, TargetForm71d220, TargetForm71d220::unk08, TargetForm71d220::formFlags, TargetForm71d220::unk14, TargetForm71d220::unk18, TargetForm71d220::HasFormFlagBit14, TargetRef71d220::CreateRefHandle, RefHandle71d220, RefHandle71d220::handle, Function1c7bb0: GUESS(low) STANDIN
// actor, target, eventName, idleName, unk10, unk38, unk40, unk48, unk4C, unk50: GUESS(low); as in unmapped/support/RunActionAnimationLoadedCallback_71bdf0.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"
#include "skyrim_shared/refs/InstantInteractionCallback_71d1d0.h"

// A handle to a reference that is given back by value.
class RefHandle71d220
{
public:
    ~RefHandle71d220() {}

    std::uint32_t handle;  // 00
};

void Function1c7bb0(const RefHandle71d220& a_handle);  // callee at 0x1c7bb0

class TargetForm71d220
{
public:
    virtual ~TargetForm71d220();  // 00

    bool HasFormFlagBit14() const { return ((formFlags >> 14) & 1) != 0; }

    std::uint64_t unk08;      // 08
    std::uint32_t formFlags;  // 10
    std::uint32_t unk14;      // 14
    std::uint64_t unk18;      // 18
};
static_assert(sizeof(TargetForm71d220) == 0x20, "TargetForm71d220 size");

class TargetRef71d220 : public TargetForm71d220, public BSHandleRefObject
{
public:
    RefHandle71d220 CreateRefHandle();  // callee at 0x2f60c0
};

// The merged RunActionAnimationLoadedCallback_71bdf0.h leaves the destructors of the members undefined.
class RunActionAnimationLoadedCallback_71d220 : public IAnimationSetCallbackFunctor
{
public:
    RunActionAnimationLoadedCallback_71d220();

    // A target with form flag bit 14 set has its handle given back first.
    ~RunActionAnimationLoadedCallback_71d220() override
    {
        if (target && target->HasFormFlagBit14()) {
            Function1c7bb0(target->CreateRefHandle());
        }
    }

    void Slot01() override;

    void*                      unk10;      // 10
    NiPointer<TargetRef71d220> actor;      // 18
    NiPointer<TargetRef71d220> target;     // 20
    BSFixedString              eventName;  // 28
    BSFixedString              idleName;   // 30
    void*                      unk38;      // 38
    void*                      unk40;      // 40
    std::uint32_t              unk48;      // 48
    std::uint32_t              unk4C;      // 4C
    void*                      unk50;      // 50
};
static_assert(offsetof(RunActionAnimationLoadedCallback_71d220, target) == 0x20, "RunActionAnimationLoadedCallback_71d220 target offset");
static_assert(sizeof(RunActionAnimationLoadedCallback_71d220) == 0x58, "RunActionAnimationLoadedCallback_71d220 size");
