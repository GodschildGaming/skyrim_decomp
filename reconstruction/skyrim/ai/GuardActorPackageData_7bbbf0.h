// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the class layout is that of the merged headers skyrim/ai/GuardActorPackageData_7bbb50.h and GuardActorPackageData_7bbf70.h, and the handle lookup is used as in the merged unit gamebryo/nianimation/DiveBombSpeedController_8ae830.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorPackageData, GuardActorPackageData: EXE_RTTI STANDIN; declared again because the merged headers of the class have no slots besides the destructor and no save buffer
// PackageTarget: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only the call this function makes is declared
// GuardActorPackageData::SaveGame, PackageTarget::Function4a6380, RefrPointer18ff80, unk08, targetHandle, unk10, unk14, unk18, unk1C, unk20, unk24, target, unk30, a_buffer, hasTarget, handle, reference: GUESS(low); slot 5 writes the members to a save buffer
// Slot01 to Slot04: GUESS(low); virtual slots whose names are unknown
// BGSSaveGameBuffer, ObjectRefHandle, TESObjectREFR: from skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h, labelled there
// BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, BSPointerHandle, NiPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h"

// The lookup of this function is the copy at 0x18ff80.
using RefrPointer18ff80 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

// What a package aims at.
class PackageTarget
{
public:
    void Function4a6380(BGSSaveGameBuffer* a_buffer);  // callee at 0x4a6380; it writes the target to the buffer
};

class ActorPackageData
{
public:
    virtual ~ActorPackageData();  // 00
    virtual void Slot01();        // 01
    virtual void Slot02();        // 02
    virtual void Slot03();        // 03
    virtual void Slot04();        // 04
    virtual void SaveGame(BGSSaveGameBuffer* a_buffer);  // 05
};

// What an actor running a guard package keeps, among it its own copy of a package target.
class GuardActorPackageData : public ActorPackageData
{
public:
    // Writes the members, the form of the reference the handle names, and the package target when there is one.
    void SaveGame(BGSSaveGameBuffer* a_buffer) override;  // compared: 0x7bbbf0

    std::uint32_t   unk08;         // 08
    ObjectRefHandle targetHandle;  // 0C
    std::uint32_t   unk10;         // 10
    float           unk14;         // 14
    std::uint32_t   unk18;         // 18
    std::uint32_t   unk1C;         // 1C
    std::uint32_t   unk20;         // 20
    std::uint32_t   unk24;         // 24
    PackageTarget*  target;        // 28
    bool            unk30;         // 30
};
static_assert(offsetof(GuardActorPackageData, targetHandle) == 0x0C, "GuardActorPackageData::targetHandle offset");
static_assert(offsetof(GuardActorPackageData, unk20) == 0x20, "GuardActorPackageData::unk20 offset");
static_assert(offsetof(GuardActorPackageData, target) == 0x28, "GuardActorPackageData::target offset");
static_assert(offsetof(GuardActorPackageData, unk30) == 0x30, "GuardActorPackageData::unk30 offset");
static_assert(sizeof(GuardActorPackageData) == 0x38, "the size its deleting destructor frees");
