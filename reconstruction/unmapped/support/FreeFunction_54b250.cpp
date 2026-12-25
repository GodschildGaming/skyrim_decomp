// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x54b250 Function54b250
// Adapted bodies: none
#include "FreeFunction_54b250.h"

// Initialize trailing flag bytes, value08 from g_init54b250, and clear intermediate fields.
void Function54b250(Object54b250* a_obj)
{
    a_obj->flag2C = 1U;
    a_obj->flag2D = 1U;
    a_obj->value08 = g_init54b250;
    a_obj->ptr10 = nullptr;
    a_obj->ptr18 = nullptr;
    a_obj->ptr20 = nullptr;
    a_obj->value28 = 0U;
}
