// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations through the merged unit named below).
// Code origin: the class and the destructor body are those of the merged unit for 0x7a7d20 (skyrim/ai/movement/MovementPlannerAgentDirectControl_7a7d20), which compares the deleting destructor.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7a7860 MovementPlannerAgentDirectControl::~MovementPlannerAgentDirectControl
// CI hash: 0x7a7860 ??1MovementPlannerAgentDirectControl@@UEAA@XZ
// Adapted bodies: MovementPlannerAgentDirectControl::~MovementPlannerAgentDirectControl, from the merged unit for 0x7a7d20 (skyrim/ai/movement/MovementPlannerAgentDirectControl_7a7d20)
#include "MovementPlannerAgentDirectControl_7a7860.h"

// Drops the pointer; nothing is freed or released here.
MovementPlannerAgentDirectControl::~MovementPlannerAgentDirectControl()
{
    if (unk20) {
        unk20 = nullptr;
    }
}
