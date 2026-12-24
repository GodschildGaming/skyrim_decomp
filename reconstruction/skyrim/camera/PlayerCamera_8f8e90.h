// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: a null-checked float getter, stamped as a twin of matched 0x7ae130; the camera class is the merged one.
// Adapted bodies: the compared body, from its twin 0x7ae130 (skyrim/controls/PlayerControls_7ae130).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCamera_8f8e90, GetSittingRotation: GUESS(low); named after the merged setter of the same field at 0x8f8eb0
// FirstPersonState_8f8e90: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the field read here
// sittingRotation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk20: GUESS(low)
#pragma once

#include "PlayerCamera.h"

// The merged FirstPersonState.h declares its own camera state base, so it cannot be used beside PlayerCamera.h.
class FirstPersonState_8f8e90 : public TESCameraState
{
public:
    std::uint8_t unk20[0x48];      // 20
    float        sittingRotation;  // 68
};
static_assert(offsetof(FirstPersonState_8f8e90, sittingRotation) == 0x68, "sittingRotation offset");

// The merged PlayerCamera lacks this getter.
class PlayerCamera_8f8e90 : public PlayerCamera
{
public:
    float GetSittingRotation() const;
};
