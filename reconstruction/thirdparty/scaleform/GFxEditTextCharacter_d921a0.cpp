// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing; the binding types come from the unit ResourceBinding_d93e90, the GetLog slot from SpriteLogd36170_d36170, the log call from FreeFunction_d4c270, GRefCountImpl from its solved unit, other GFx declarations from CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd921a0 GFxEditTextCharacter::Functiond921a0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
#include "GFxEditTextCharacter_d921a0.h"

// Returns null without logging when the index at unk30 is zero. Otherwise resolves the font reference; when it is
// missing or not a font, logs an error if there is a log and returns null.
GFxResource* GFxEditTextCharacter::Functiond921a0()
{
    if (unk110->unk30.GetIDIndex() == 0) {
        return nullptr;
    }

    const ResourceHandle font = binding->Functiond93e90(unk110->fontReference);
    if (!font.resource) {
        if (GFxLog* const log = GetLog()) {
            log->AddRef();
            log->LogError(g_messaged921a0_1a301a0, unk110->unk30.GetIDIndex(), resourceID.GetIDIndex(), unk110->unk60.c_str());
            log->Release();
        }
        return nullptr;
    }
    if ((font.resource->GetResourceTypeCode() & kTypeCode_Mask) != (kFont << kTypeCode_Shift)) {
        if (GFxLog* const log = GetLog()) {
            log->AddRef();
            log->LogError(g_messaged921a0_1a30200, unk110->unk30.GetIDIndex(), resourceID.GetIDIndex(), unk110->unk60.c_str());
            log->Release();
        }
        return nullptr;
    }
    // NOTE: original returns the pointer after the handle has released its reference; the caller gets no reference of its own.
    return font.resource;
}
