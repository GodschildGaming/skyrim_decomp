// Source exposure: mixed (Skyrim LE symbol map; CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: written from the pinned image listing; the shape of the script function follows the merged unit unmapped/support/GASDateProto_dbaa00, and the number result follows unmapped/support/FreeFunction_db6a60.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xdba050 GASDateProto_dba050::DateGetHours
// CI hash: 0xdba050 ?DateGetHours@GASDateProto_dba050@@SAXAEBVCalldba050@@@Z
// Adapted bodies: the object check, from 0xdbaa00 (unmapped/support/GASDateProto_dbaa00); Valuedba050::SetNumber, from 0xdb6a60 (unmapped/support/FreeFunction_db6a60)
#include "GASDateProto_dba050.h"

// Returns the hour of the local time of day.
void GASDateProto_dba050::DateGetHours(const Calldba050& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(GASDateProto::kDateObjectType)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2d528, nullptr, 0);
        return;
    }

    const GASDate* date = static_cast<const GASDate*>(a_call.thisPtr);
    a_call.result->SetNumber(date->localTimeOfDay / GASDateProto::kMsPerHour);
}
