// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the shape follows the merged unit skyrim/camera/TESCamera_8f9e40.h, which does the same with three states
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: PlayerCamera::Function8f9450, after TESCamera::Function8f9e40 in skyrim/camera/TESCamera_8f9e40.cpp
// TESCamera, PlayerCamera, CameraStates: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members and constants the compared code uses are named
// TESCameraState, TESCamera::currentState, PlayerCamera::cameraTarget, PlayerCamera::tempReturnStates, PlayerCamera::cameraStates, kIronSights, kTween, kTotal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESCamera::SetState: CRASHLOGGER_PDB(59818@2026.10.24)
// ReturnStateArray, ReturnStateArray::Replace8fc200, ReturnStateArray::Push8fc730: STANDIN GUESS(low); names as in the merged unit skyrim/camera/TESCamera_8f9e40.h
// PlayerCamera::Function8f9450, ReturnStateArray::unk00, TESCamera::unk08, TESCamera::unk30, PlayerCamera::unk38, ironSights, state, slot: GUESS(low)
// gTargetHandle3230774: GUESS(low); named as in the merged unit skyrim/camera/PlayerCamera_8f8d80.h
#pragma once

#include <cstddef>
#include <cstdint>

class TESCameraState;

struct CameraStates
{
    enum CameraState : std::uint32_t
    {
        kIronSights = 4,
        kTween = 7,
        kTotal = 13
    };
};

// The states the camera returns to later.
class ReturnStateArray
{
public:
    // Presumably swaps the state remembered last for another one.
    void Replace8fc200(TESCameraState* state);
    // Presumably remembers the state held in a slot.
    void Push8fc730(TESCameraState** slot);

    std::uint8_t unk00[0x78];  // 00
};
static_assert(sizeof(ReturnStateArray) == 0x78, "return-state array size");

class TESCamera
{
public:
    // Makes the class polymorphic, as the camera is.
    virtual ~TESCamera();

    void SetState(TESCameraState* a_state);  // callee at 0x558f90

    std::uint8_t    unk08[0x20];   // 08
    TESCameraState* currentState;  // 28
    std::uint8_t    unk30[0x8];    // 30
};
static_assert(offsetof(TESCamera, currentState) == 0x28, "TESCamera::currentState offset");
static_assert(sizeof(TESCamera) == 0x38, "TESCamera size");

class PlayerCamera : public TESCamera
{
public:
    void Function8f9450();  // compared: 0x8f9450

    std::uint32_t    unk38;                               // 38
    std::uint32_t    cameraTarget;                        // 3C
    ReturnStateArray tempReturnStates;                    // 40
    TESCameraState*  cameraStates[CameraStates::kTotal];  // B8
};
static_assert(offsetof(PlayerCamera, cameraTarget) == 0x3C, "PlayerCamera::cameraTarget offset");
static_assert(offsetof(PlayerCamera, tempReturnStates) == 0x40, "PlayerCamera::tempReturnStates offset");
static_assert(offsetof(PlayerCamera, cameraStates) == 0xB8, "PlayerCamera::cameraStates offset");

extern std::uint32_t gTargetHandle3230774;
