// Source exposure: mixed (Skyrim LE symbol map; the declarations of the included header; the pinned image listing).
// Code origin: stamped as a twin of 0xdbaa00 (unmapped/support/GASDateProto_dbaa00): source copied, the time unit and the fields replaced.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xdbbce0 GASDateProto::DateSetUTCSeconds
// CI hash: 0xdbbce0 ?DateSetUTCSeconds@GASDateProto@@SAXAEBVCalldbaa00@@@Z
// Adapted bodies: none
#include "GASDateProto_dbbce0.h"

// Sets the seconds of the GMT time from the first script argument and keeps the rest of the time. Without an argument nothing changes.
void GASDateProto::DateSetUTCSeconds(const Calldbaa00& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kDateObjectType)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2d528, nullptr, 0);
        return;
    }

    GASDate* date = static_cast<GASDate*>(a_call.thisPtr);
    if (a_call.argCount >= 1) {
        const std::int32_t seconds = static_cast<std::int32_t>(a_call.Arg_d0c7f0(0)->ToNumber_d0e090(a_call.env));
        const std::int32_t change = (seconds - date->gmtTimeOfDay % kMsPerMinute / kMsPerSecond) * kMsPerSecond;
        date->gmtTime += change;
        date->gmtTimeOfDay += change;
        date->UpdateLocal_dbdd00();
    }
}
