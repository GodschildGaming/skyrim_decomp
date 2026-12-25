// Source exposure: mixed (Skyrim LE symbol map; the pinned image listing; the sources of GASDateProto_dba050.h, named there).
// Code origin: written from the pinned image listing; the same shape as this author's unit GASDateProto_dba050.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xdba4b0 GASDateProto_dba4b0::DateGetTimezoneOffset
// CI hash: 0xdba4b0 ?DateGetTimezoneOffset@GASDateProto_dba4b0@@SAXAEBVCalldba050@@@Z
// Adapted bodies: the compared body, from its twin 0xdba050 (unmapped/support/GASDateProto_dba050)
#include "GASDateProto_dba4b0.h"

// Returns how many minutes local time is behind GMT; the number is negative where local time is ahead.
void GASDateProto_dba4b0::DateGetTimezoneOffset(const Calldba050& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(GASDateProto::kDateObjectType)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2d528, nullptr, 0);
        return;
    }

    const GASDate* date = static_cast<const GASDate*>(a_call.thisPtr);
    a_call.result->SetNumber(date->localOffset / -GASDateProto::kMsPerMinute);
}
