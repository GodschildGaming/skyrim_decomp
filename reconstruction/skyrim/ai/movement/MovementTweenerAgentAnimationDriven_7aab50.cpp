// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations through the merged unit named below).
// Code origin: the class and the destructor body are those of the merged unit for 0x7ab220 (skyrim/ai/movement/MovementTweenerAgentAnimationDriven_7ab220), which compares the deleting destructor.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7aab50 MovementTweenerAgentAnimationDriven::~MovementTweenerAgentAnimationDriven
// CI hash: 0x7aab50 ??1MovementTweenerAgentAnimationDriven@@UEAA@XZ
// Adapted bodies: MovementTweenerAgentAnimationDriven::~MovementTweenerAgentAnimationDriven, from the merged unit for 0x7ab220 (skyrim/ai/movement/MovementTweenerAgentAnimationDriven_7ab220)
#include "MovementTweenerAgentAnimationDriven_7aab50.h"

// Drops the pointer; nothing is freed or released here.
MovementTweenerAgentAnimationDriven::~MovementTweenerAgentAnimationDriven()
{
    if (unk28) {
        unk28 = nullptr;
    }
}
