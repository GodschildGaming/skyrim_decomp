// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin 0xd17930.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x673700 Actor::Function673700
// CI hash: 0x673700 ?Function673700@Actor@@QEAA_NXZ
// Adapted bodies: the compared body, from its twin 0xd17930 (unmapped/wrappers/FreeFunction_d17930)
#include "Actor_673700.h"

// Asks the base form of the actor through the eighth virtual function (slot 07) of its base data.
bool Actor::Function673700()
{
    return static_cast<TESActorBase*>(objectReference)->Unk_07();
}
