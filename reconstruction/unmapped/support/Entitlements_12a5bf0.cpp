// Source exposure: mixed (community declarations; CrashLogger PDB names; executable RTTI; the pinned image listing).
// Code origin: twin of 0x12a5670 (unmapped/support/Legal_12a5670.cpp): same body for another list, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x12a5bf0 bnet::Entitlements::Function12a5bf0
// CI hash: 0x12a5bf0 ?Function12a5bf0@Entitlements@bnet@@QEAA?AW4BNetResult@BSPlatform@@AEAV?$BSTArray@VBSEntitlement@BSPlatform@@VBSTArrayHeapAllocator@@@@@Z
// Adapted bodies: Entitlements::Function12a5bf0, from Legal::Function12a5670 in unmapped/support/Legal_12a5670.cpp
#include "Entitlements_12a5bf0.h"

// Empties a_entitlements, asks for the list of entitlements and waits for the request. Returns the result its callback got,
// or kNoAnswer if the callback was not called; when it cannot send the request it returns kNotReady.
BSPlatform::BNetResult bnet::Entitlements::Function12a5bf0(BSEntitlementArray& a_entitlements)
{
    auto result = kNoAnswer;
    a_entitlements.Clear();
    if (state && state->unk0A && IsReady_12904a0(g_service33516e0)) {
        Wait_12b2be0(List(EntitlementsCapturea728a0d6{ &result, &a_entitlements }));
        return result;
    }
    return kNotReady;
}
