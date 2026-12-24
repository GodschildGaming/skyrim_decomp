// Source exposure: mixed (CommonLibSSE-NG declarations and sibling names in DestructibleObjectStage_1d2570.h; the pinned image listing).
// Code origin: adapted from the matched twin 0x614ac0 (unmapped/support/Obj614ac0), whose instructions are the same; the types, offsets and callees follow this function's own listing; the sibling source belongs to the types from DestructibleObjectStage_1d2570.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/Shared/FormComponents/BGSDestructibleObjectForm.cpp:45
// 0x1d23f0 Function1d23f0
// CI hash: 0x1d23f0 ?Function1d23f0@@YAXPEAVDestructibleObjectStage@@@Z
// Adapted bodies: the compared body, from its twin 0x614ac0 (unmapped/support/Obj614ac0)
#include "FreeFunction_1d23f0.h"

// Deletes the replacement model, if the stage has one.
void Function1d23f0(DestructibleObjectStage* a_stage)
{
    delete a_stage->replacementModel;
}
