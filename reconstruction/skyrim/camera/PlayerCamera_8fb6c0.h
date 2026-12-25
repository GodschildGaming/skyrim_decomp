// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCamera, PlayerCamera::SetZeroPitchMode: CRASHLOGGER_PDB(59818@2026.10.24); only the members the compared code uses are named
// TESCamera: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the size of the base is kept
// PlayerCamera::cameraTarget, PlayerCamera::unk158, PlayerCamera::unk15C, PlayerCamera::unk164: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); at 0x3C, 0x158, 0x15C and 0x164, the compared code writes unk15C as a float
// Character: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the base and the one callee are declared
// Character::GetRotationX: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the merged header skyrim/camera/ThirdPersonState_8fe720.h
// Actor, HandleManager18ff80, HandleManager18ff80::GetSmartPointer: from skyrim_shared/saveload/HandleManager18ff80_442be0.h, labelled there
// NiPointer, ActorHandle: from skyrim_shared/refs/BSPointerHandleLookup.h and skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h, labelled there
// TESCamera::unk08, PlayerCamera::unk38, PlayerCamera::unk40, PlayerCamera::unk160, a_enabled, targetActor: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/saveload/HandleManager18ff80_442be0.h"

class Character : public Actor
{
public:
    float GetRotationX() const;  // compared callee: 0x692ea0
};

class TESCamera
{
public:
    virtual ~TESCamera();  // 00

    std::uint8_t unk08[0x30];  // 08
};
static_assert(sizeof(TESCamera) == 0x38, "TESCamera size");

class PlayerCamera : public TESCamera
{
public:
    void SetZeroPitchMode(bool a_enabled);  // compared: 0x8fb6c0

    std::uint32_t          unk38;          // 038
    ActorHandle            cameraTarget;   // 03C
    std::uint8_t           unk40[0x118];   // 040
    std::uint32_t          unk158;         // 158
    float                  unk15C;         // 15C
    std::uint32_t          unk160;         // 160
    bool                   unk164;         // 164
};
static_assert(offsetof(PlayerCamera, cameraTarget) == 0x3C, "PlayerCamera::cameraTarget offset");
static_assert(offsetof(PlayerCamera, unk158) == 0x158, "PlayerCamera::unk158 offset");
static_assert(offsetof(PlayerCamera, unk15C) == 0x15C, "PlayerCamera::unk15C offset");
static_assert(offsetof(PlayerCamera, unk164) == 0x164, "PlayerCamera::unk164 offset");
