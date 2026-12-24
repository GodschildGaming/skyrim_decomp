// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x1254620 Owner1254620::Function1254620
// Adapted bodies: none.
// CI hash: 0x1254620 ?Function1254620@Owner1254620@@QEAA_JPEAXV?$function@$$A6AXXZ@std@@@Z
#include "Owner1254620_1254620.h"

// When both flag bytes are set, hands a_target and a copy of a_callback to the callee and returns what it returns;
// otherwise returns -1. a_callback is destroyed when the function ends.
std::int64_t Owner1254620::Function1254620(void* a_target, Callback a_callback)
{
    std::int64_t result = -1;
    if (unk09 != 0 && unk0A != 0) {
        result = Callee1296fb0(a_target, a_callback);
    }
    return result;
}