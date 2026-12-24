// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing; the class and its bases come from the run-time type information
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MapCameraStates, MapCameraStates::Exit, TESCameraState, BSIntrusiveRefCounted: EXE_RTTI
// MapCamera, MapCamera::worldSpace, NiQuaternion, NiQuaternion::w, NiQuaternion::x, NiQuaternion::y, NiQuaternion::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESCameraState::Begin, TESCameraState::End, TESCameraState::Update, TESCameraState::GetRotation, TESCameraState::camera, TESCameraState::id: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MapCameraStates::Exit::GetRotation, a_rotation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls it GetCurrentRotation, and the community name of the base method is kept
// MapCamera::unk00, TESCameraState::unk1C, Function15a8050, kDegreesToHalfAngle, a_angle: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSIntrusiveRefCounted.h"
#include "../../skyrim_shared/world/TESWorldSpace_30e0c0.h"

struct NiQuaternion
{
    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};

// The camera of the world map. Only its world is declared.
class MapCamera
{
public:
    std::uint8_t unk00[0x50];   // 00
    TESWorldSpace* worldSpace;  // 50
};
static_assert(offsetof(MapCamera, worldSpace) == 0x50, "MapCamera::worldSpace offset");

// One way a camera can behave. Slots whose parameters are unknown here leave them out.
class TESCameraState : public BSIntrusiveRefCounted
{
public:
    virtual ~TESCameraState();                             // 00
    virtual void Begin();                                  // 01
    virtual void End();                                    // 02
    virtual void Update();                                 // 03
    virtual void GetRotation(NiQuaternion& a_rotation);    // 04

    MapCamera* camera;    // 10
    std::uint32_t id;     // 18
    std::uint32_t unk1C;  // 1C
};
static_assert(sizeof(TESCameraState) == 0x20, "TESCameraState size");

// guess: the sine of an angle in the first lane and its cosine in the second. The function is not reconstructed.
__m128 Function15a8050(float a_angle);  // callee at 0x15a8050, declared only

// Turns a pitch in degrees into the half angle, in radians, that a quaternion holds. Its sign is reversed.
constexpr float kDegreesToHalfAngle = -0.5f * 0.0174532925f;

namespace MapCameraStates
{
    // The state in which the map closes.
    class Exit : public TESCameraState
    {
    public:
        void GetRotation(NiQuaternion& a_rotation) override;  // 04, compared: 0x998970
    };
}
