// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x395230 Function395230
// Adapted bodies: none
#include "FreeFunction_395230.h"

// Updates flagB1 when it differs from a_enable and notifies the object via OnEnable or OnDisable.
void Function395230(Obj_395230* a_obj, bool a_enable)
{
    if (a_obj->flagB1 != a_enable) {
        a_obj->flagB1 = a_enable;
        constexpr std::uint32_t kNotifyFlag = 0x80000000u;
        if (a_enable) {
            a_obj->OnEnable(kNotifyFlag);
        } else {
            a_obj->OnDisable(kNotifyFlag);
        }
    }
}
