// Source exposure: mixed (public community declarations and pinned-image analysis).
// Code origin: the body and the pointer destructor follow the merged unit FurnitureCameraState_8f6890; the class layout is from the community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations, through the included header; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// BleedoutCameraState, ThirdPersonState: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BleedoutCameraState::pitch, BleedoutCameraState::yaw, BleedoutCameraState::randHeading, BleedoutCameraState::useCurrentHeading: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BleedoutCameraState::Function8f4450, a_result, a_yawOffset, unk20, unkE8, unk11C, target, heading, handle, remaining: GUESS(low); the owner is known from the offsets of the four named members, 0x110 to 0x134
// TESCameraState, TESCamera, PlayerCamera, Actor, NiRefObject, BSHandleRefObject, NiQuaternion, ActorPointer: from FurnitureCameraState_8f6890.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "skyrim/camera/FurnitureCameraState_8f6890.h"

// Gives back the reference the pointer holds. The included header declares this destructor and leaves the body to the unit.
inline ActorPointer::~ActorPointer()
{
    if (pointer) {
        BSHandleRefObject* const handle = pointer;
        // Drops the handle's reference atomically; the low ten bits hold the count.
        const long remaining = _InterlockedDecrement(&handle->refCount);
        if ((remaining & BSHandleRefObject::kRefCountMask) == 0) {
            handle->DeleteThis();
        }
    }
}

// A partial view: the PlayerInputHandler base at 0x20 is part of unk20.
class ThirdPersonState : public TESCameraState
{
public:
    std::uint8_t unk20[0xC8];  // 20
};
static_assert(sizeof(ThirdPersonState) == 0xE8, "ThirdPersonState size");

class BleedoutCameraState : public ThirdPersonState
{
public:
    // Writes the rotation of the camera; the second parameter is an extra yaw, used only without the current heading.
    void Function8f4450(NiQuaternion& a_result, float a_yawOffset);  // compared: 0x8f4450

    std::uint8_t  unkE8[0x28];        // 0E8
    float         pitch;              // 110
    float         yaw;                // 114
    float         randHeading;        // 118
    std::uint8_t  unk11C[0x18];       // 11C
    bool          useCurrentHeading;  // 134
};
static_assert(offsetof(BleedoutCameraState, pitch) == 0x110, "BleedoutCameraState::pitch offset");
static_assert(offsetof(BleedoutCameraState, yaw) == 0x114, "BleedoutCameraState::yaw offset");
static_assert(offsetof(BleedoutCameraState, randHeading) == 0x118, "BleedoutCameraState::randHeading offset");
static_assert(offsetof(BleedoutCameraState, useCurrentHeading) == 0x134, "BleedoutCameraState::useCurrentHeading offset");
static_assert(sizeof(BleedoutCameraState) == 0x138, "BleedoutCameraState size");
