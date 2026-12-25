// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xf3def0 Ownerf3def0::Functionf3def0
// Adapted bodies: none.
// CI hash: 0xf3def0 ?Functionf3def0@Ownerf3def0@@SA_NMPEAUGroupf3def0@@PEAX1111E11@Z
#include "Ownerf3def0_f3def0.h"

// Tests each item of the group until one passes; records its index in the group and returns true, or returns false
// when none passes. The other arguments are handed to the test unchanged.
bool Ownerf3def0::Functionf3def0(float a_time, Groupf3def0* a_group, void* a_arg2, void* a_arg3, void* a_arg4, void* a_arg5,
    void* a_arg6, std::uint8_t a_arg7, void* a_arg8, void* a_arg9)
{
    for (std::uint32_t index = 0; index < a_group->count; ++index) {
        Itemf25c60* item = a_group->items[index];
        if (Calleef25c60::Functionf25c60(a_time, item, a_arg2, a_arg3, a_arg4, a_arg5, a_arg6, a_arg7,
                a_arg8, a_arg9)) {
            a_group->found = index;
            return true;
        }
    }
    return false;
}
