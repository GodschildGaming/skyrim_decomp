// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: written from the pinned image listing, after the merged twin 0x453f10 (reconstruction/skyrim/ai/BGSPackageDataRef_453f10.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6fe750 ActorProcess_6fe750::Function6fe750
// CI hash: 0x6fe750 ?Function6fe750@ActorProcess_6fe750@@QEAAXW4HEAD_TRACK_TYPE@HighProcessData@@PEAX@Z
// Adapted bodies: the compared body, from its twin 0x453f10 (reconstruction/skyrim/ai/BGSPackageDataRef_453f10.cpp)
#include "ActorProcess_6fe750.h"

// Sets the head-tracking target of the given kind, when the process has high process data.
void ActorProcess_6fe750::Function6fe750(HighProcessData::HEAD_TRACK_TYPE a_type, void* a_target)
{
    if (high) {
        high->Function71f9c0(a_type, a_target);
    }
}
