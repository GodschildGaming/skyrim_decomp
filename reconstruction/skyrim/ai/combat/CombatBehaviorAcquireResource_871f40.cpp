// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x871f40 CombatBehaviorAcquireResource::ctor
// CI hash: 0x871f40 ??0CombatBehaviorAcquireResource@@QEAA@AEBVBSFixedString@@HH@Z
// Adapted bodies: none
#include "CombatBehaviorAcquireResource_871f40.h"

// Looks the named resource up in the controller of the running thread; nothing is requested yet.
CombatBehaviorAcquireResource::CombatBehaviorAcquireResource(const BSFixedString& a_name, std::int32_t a_count, std::int32_t a_flags) :
    count(a_count),
    flags(a_flags),
    request(nullptr)
{
    GetCurrentController871f40()->GetResource(a_name, resource);
}
