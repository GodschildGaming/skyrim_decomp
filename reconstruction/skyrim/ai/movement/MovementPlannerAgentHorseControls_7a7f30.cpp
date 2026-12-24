// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations through the merged unit named below).
// Code origin: the class and the destructor body are those of the merged unit for 0x7a8220 (skyrim/ai/movement/MovementPlannerAgentHorseControls_7a8220), which compares the deleting destructor.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7a7f30 MovementPlannerAgentHorseControls::~MovementPlannerAgentHorseControls
// CI hash: 0x7a7f30 ??1MovementPlannerAgentHorseControls@@UEAA@XZ
// Adapted bodies: MovementPlannerAgentHorseControls::~MovementPlannerAgentHorseControls, from the merged unit for 0x7a8220 (skyrim/ai/movement/MovementPlannerAgentHorseControls_7a8220)
#include "MovementPlannerAgentHorseControls_7a7f30.h"

// Drops the pointer; nothing is freed or released here.
MovementPlannerAgentHorseControls::~MovementPlannerAgentHorseControls()
{
    if (unk20) {
        unk20 = nullptr;
    }
}
