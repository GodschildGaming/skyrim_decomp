// Source exposure: mixed (image RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorKnowledge_7c3fc0: STANDIN GUESS(low); the class ActorKnowledge of ActorKnowledge_7c4030.h, which does not declare the member below
// ActorKnowledge_7c3fc0::FinishDetection, kInvalidFloat_f63410, a_state: GUESS(low); the float is named as in NiTransformInterpolator_f63410.h; the detection job (0x7c5220) hands its result over here
#pragma once

#include "ActorKnowledge_7c4030.h"

// The time stamp of something that never happened, the lowest float; the image reads it from RVA 0x17f4248.
extern const float kInvalidFloat_f63410;

class ActorKnowledge_7c3fc0 : public ActorKnowledge
{
public:
    void FinishDetection(DetectionState* a_state);  // compared: 0x7c3fc0
};
