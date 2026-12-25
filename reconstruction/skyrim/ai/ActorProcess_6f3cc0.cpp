// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6f3cc0 ActorProcess_6f3cc0::Function6f3cc0
// CI hash: 0x6f3cc0 ?Function6f3cc0@ActorProcess_6f3cc0@@QEAA_NPEAVActor@@0@Z
// Adapted bodies: none
#include "ActorProcess_6f3cc0.h"

// Asks the package that is running about the target; without high process data or a package the answer is no.
bool ActorProcess_6f3cc0::Function6f3cc0(Actor* a_actor, Actor* a_target)
{
    bool result = false;
    if (high) {
        TESPackage* const package = GetPackageThatIsRunning();
        result = package && package->Slot3C(a_target, a_actor, nullptr, g_float17e2820, false);
    }
    return result;
}
