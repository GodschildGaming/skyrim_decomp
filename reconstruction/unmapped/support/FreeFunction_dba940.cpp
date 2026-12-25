// Source exposure: mixed (the pinned image listing; Skyrim LE symbol map, CrashLogger PDB names and community headers through GASDateProto_dbaa00.h).
// Code origin: written from the pinned image listing, following the merged reconstruction/unmapped/support/GASDateProto_dbaa00 (0xdbaa00), which sets the minutes.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xdba940 DateSetMilliseconds_dba940
// CI hash: 0xdba940 ?DateSetMilliseconds_dba940@@YAXAEBVCalldbaa00@@@Z
// Adapted bodies: DateSetMilliseconds_dba940 follows GASDateProto::DateSetMinutes in reconstruction/unmapped/support/GASDateProto_dbaa00.cpp (0xdbaa00).
#include "FreeFunction_dba940.h"

// Sets the milliseconds of the local time from the first script argument and keeps the rest of the time. Without an
// argument nothing changes; on an object that is not a Date it reports the error.
void DateSetMilliseconds_dba940(const Calldbaa00& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(GASDateProto::kDateObjectType)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2d528, nullptr, 0);
        return;
    }

    GASDate* date = static_cast<GASDate*>(a_call.thisPtr);
    if (a_call.argCount >= 1) {
        const std::int32_t milliseconds = static_cast<std::int32_t>(a_call.Arg_d0c7f0(0)->ToNumber_d0e090(a_call.env));
        const std::int32_t change = milliseconds - date->localTimeOfDay % GASDateProto::kMsPerSecond;
        date->localTime += change;
        date->localTimeOfDay += change;
        date->UpdateGMT_dbdbe0();
    }
}
