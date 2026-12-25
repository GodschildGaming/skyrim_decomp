// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x399a40 Function399a40
// Adapted bodies: none.
#include "FreeFunction_399a40.h"

// Searches entries in a_obj->data20 for a_key, writing its value08 (or 0.0f) to *a_out.
bool Function399a40(const Obj399a40* a_obj, const void* a_key, float* a_out)
{
    float value = 0.0f;
    bool found = false;
    if (a_obj->count30 != 0) {
        Entry399a40* cur = a_obj->data20;
        Entry399a40* const end = cur + a_obj->count30;
        for (; cur != end; ++cur) {
            if (cur->key00 == a_key) {
                value = cur->value08;
                found = true;
                break;
            }
        }
    }
    *a_out = value;
    return found;
}
