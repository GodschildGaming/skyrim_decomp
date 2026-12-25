// Source exposure: mixed (the pinned image listing; community headers and sibling sources through the merged headers included).
// Code origin: adapted from the merged unit unmapped/support/Owner505580_505580.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4282c0 Owner4282c0::~Owner4282c0
// CI hash: 0x4282c0 ??1Owner4282c0@@QEAA@XZ
// Adapted bodies: the compared body, from its twin 0x505580 (reconstruction/unmapped/support/Owner505580_505580.cpp)
#include "Owner4282c0_4282c0.h"

// Drops the held object first; the members then destroy themselves.
Owner4282c0::~Owner4282c0()
{
    object.Reset();
}
