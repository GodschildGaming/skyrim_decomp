// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: twelve null-checked float getters of the actor process, stamped as twins of matched 0x6f35b0 and 0x725380.
// Adapted bodies: the compared bodies, from their twins 0x6f35b0 (unmapped/support/Obj6f35b0) and 0x725380 (unmapped/support/Obj725380).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6f2250 ActorProcess_6f2250::GetCheckToTalkTimer
// CI hash: 0x6f2250 ?GetCheckToTalkTimer@ActorProcess_6f2250@@QEBAMXZ
// 0x6f3c80 ActorProcess_6f2250::GetClearTalkToListTimer
// CI hash: 0x6f3c80 ?GetClearTalkToListTimer@ActorProcess_6f2250@@QEBAMXZ
// 0x6f5290 ActorProcess_6f2250::GetSoundDelay
// CI hash: 0x6f5290 ?GetSoundDelay@ActorProcess_6f2250@@QEBAMXZ
// 0x6f6f60 ActorProcess_6f2250::GetDetectionModifier
// CI hash: 0x6f6f60 ?GetDetectionModifier@ActorProcess_6f2250@@QEBAMXZ
// 0x6f7060 ActorProcess_6f2250::GetDyingTimer
// CI hash: 0x6f7060 ?GetDyingTimer@ActorProcess_6f2250@@QEBAMXZ
// 0x6f7260 ActorProcess_6f2250::Function6f7260
// CI hash: 0x6f7260 ?Function6f7260@ActorProcess_6f2250@@QEBAMXZ
// 0x702410 ActorProcess_6f2250::GetAnimationAngleModZ
// CI hash: 0x702410 ?GetAnimationAngleModZ@ActorProcess_6f2250@@QEBAMXZ
// 0x702450 ActorProcess_6f2250::GetAnimationAngleModX
// CI hash: 0x702450 ?GetAnimationAngleModX@ActorProcess_6f2250@@QEBAMXZ
// 0x702490 ActorProcess_6f2250::GetAnimationAngleModY
// CI hash: 0x702490 ?GetAnimationAngleModY@ActorProcess_6f2250@@QEBAMXZ
// 0x7243e0 ActorProcess_6f2250::Function7243e0
// CI hash: 0x7243e0 ?Function7243e0@ActorProcess_6f2250@@QEBAMXZ
// 0x7245e0 ActorProcess_6f2250::Function7245e0
// CI hash: 0x7245e0 ?Function7245e0@ActorProcess_6f2250@@QEBAMXZ
// 0x725df0 ActorProcess_6f2250::GetTorchEvaluationTimer
// CI hash: 0x725df0 ?GetTorchEvaluationTimer@ActorProcess_6f2250@@QEBAMXZ
#include "ActorProcess_6f2250.h"

// Returns the timer that says when the actor next looks for someone to talk to, or 0 without high process data.
float ActorProcess_6f2250::GetCheckToTalkTimer() const
{
    if (high) {
        return high->checkToTalkTimer;
    }
    return 0.0f;
}

// Returns the timer until the list of actors already talked to is cleared, or 0 without high process data.
float ActorProcess_6f2250::GetClearTalkToListTimer() const
{
    if (high) {
        return high->clearTalkToListTimer;
    }
    return 0.0f;
}

// Returns the remaining sound delay, or 0 without high process data.
float ActorProcess_6f2250::GetSoundDelay() const
{
    if (high) {
        return high->soundDelay;
    }
    return 0.0f;
}

// Returns the detection modifier, or 0 without high process data.
float ActorProcess_6f2250::GetDetectionModifier() const
{
    if (high) {
        return high->detectionModifier;
    }
    return 0.0f;
}

// Returns the dying timer, or 0 without high process data.
float ActorProcess_6f2250::GetDyingTimer() const
{
    if (high) {
        return high->dyingTimer;
    }
    return 0.0f;
}

// Returns the float at 378 of the high process data, or 0 without high process data.
float ActorProcess_6f2250::Function6f7260() const
{
    if (high) {
        return high->unk378;
    }
    return 0.0f;
}

// Returns the z part of the animation angle change, or 0 without high process data.
float ActorProcess_6f2250::GetAnimationAngleModZ() const
{
    if (high) {
        return high->animationAngleMod.z;
    }
    return 0.0f;
}

// Returns the x part of the animation angle change, or 0 without high process data.
float ActorProcess_6f2250::GetAnimationAngleModX() const
{
    if (high) {
        return high->animationAngleMod.x;
    }
    return 0.0f;
}

// Returns the y part of the animation angle change, or 0 without high process data.
float ActorProcess_6f2250::GetAnimationAngleModY() const
{
    if (high) {
        return high->animationAngleMod.y;
    }
    return 0.0f;
}

// Returns the float at 2A0 of the middle high process data, or 0 without middle high process data.
float ActorProcess_6f2250::Function7243e0() const
{
    if (middleHigh) {
        return middleHigh->unk2A0;
    }
    return 0.0f;
}

// Returns the float at 2A4 of the middle high process data, or 0 without middle high process data.
float ActorProcess_6f2250::Function7245e0() const
{
    if (middleHigh) {
        return middleHigh->unk2A4;
    }
    return 0.0f;
}

// Returns the timer until the actor next considers a torch, or 0 without middle high process data.
float ActorProcess_6f2250::GetTorchEvaluationTimer() const
{
    if (middleHigh) {
        return middleHigh->torchEvaluationTimer;
    }
    return 0.0f;
}
