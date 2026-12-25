// Source exposure: mixed (CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3e1120 StageItemFinishedCallback_3e1120::Invoke
// CI hash: 0x3e1120 ?Invoke@StageItemFinishedCallback_3e1120@@UEAAXXZ
// Adapted bodies: none
#include "StageItemFinishedCallback_3e1120.h"

// Sends the stage item event with the values the callback kept.
void StageItemFinishedCallback_3e1120::Invoke()
{
    ScriptEventSourceHolder3e1120::GetSingleton_1da8f0()->SendStageItemEvent(formID, stage, item);
}
