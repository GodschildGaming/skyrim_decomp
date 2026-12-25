// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x5999a0 Function5999a0
// Adapted bodies: none
#include "FreeFunction_5999a0.h"

// Checks readiness and object presence for the argument, dispatching to the manager or a fallback.
std::int64_t Function5999a0(Arg_5999a0 arg)
{
    std::int64_t result;
    Obj_5999a0* obj = nullptr;
    if (IsReady_59b400(arg) && (obj = LookupObj_5869a0(&arg)) != nullptr) {
        if (obj->field68 != nullptr) {
            result = g_manager_32049c0->HandleWithData(0xFB, &arg, obj->field68);
        } else {
            Callback_5999a0 cb = MakeCallback_5999a0();
            const char* label = arg.label != nullptr ? arg.label : g_emptyString_1b58020;
            result = g_manager_32049c0->HandleDefault(0xFB, label, &cb);
        }
    } else {
        result = Fallback_599890(arg);
    }
    return result;
}
