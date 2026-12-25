// Source exposure: mixed (community headers; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1de750 TESAIForm::TESAIForm
// CI hash: 0x1de750 ??0TESAIForm@@QEAA@XZ
// Adapted bodies: none
#include "TESAIForm_1de750.h"

// Starts with the highest confidence and morality, every other level at zero and no aggro radius.
TESAIForm::TESAIForm()
{
    aiData.aggression = 0;
    aiData.confidence = 4;
    aiData.energyLevel = 0;
    aiData.morality = 3;
    aiData.mood = 0;
    aiData.assistance = 0;
    aiData.aggroRadiusBehaviour = 0;
    aiData.aggroRadius[0] = 0;
    aiData.aggroRadius[1] = 0;
    aiData.aggroRadius[2] = 0;
}
