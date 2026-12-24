// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5dc170 OwnedController::GetFacingTarget
// CI hash: 0x5dc170 ?GetFacingTarget@OwnedController@@UEBAPEAVTESObjectREFR@@XZ
// Adapted bodies: the compared body, from its twin 0x5dc0c0 (skyrim/magic/OwnedController_5dc0c0.cpp)
#include "OwnedController_5dc170.h"

// The reference the effect faces, or null when it is gone.
TESObjectREFR* OwnedController::GetFacingTarget() const
{
    const NiPointer<TESObjectREFR>& refr = ReferenceRefLock(facingTarget).hold;
    return refr.get();
}
