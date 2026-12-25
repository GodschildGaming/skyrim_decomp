// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11a0370 Function11a0370
// Adapted bodies: none.
#include "FreeFunction_11a0370.h"

// Applies a_data, flags, and scale to a_obj when a_enable is non-zero, or forwards defaults to Helper11A16F0.
void Function11a0370(Obj11a0370* a_obj, const Data11a0370* a_data, std::uint32_t a_enable, std::uint32_t a_setFlag, double a_scale)
{
    if (a_obj == nullptr) {
        return;
    }
    if (a_enable == 0u) {
        Helper11A16F0(a_obj, &g_default11a0370, 0u, a_setFlag, a_scale);
        return;
    }
    a_obj->flags154 |= 0x80u;
    a_obj->data268 = *a_data;
    a_obj->flag260 = static_cast<std::uint8_t>(a_enable);
    a_obj->flags154 |= (a_setFlag != 0u) ? 0x100u : 0u;
    a_obj->scale264 = static_cast<float>(a_scale);
}
