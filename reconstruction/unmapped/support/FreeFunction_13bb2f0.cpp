// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the twin 0x1425da0 (unmapped/support/FreeFunction_1425da0), whose object type and fallback are used.
// SPDX-License-Identifier: CC0-1.0
// 0x13bb2f0 Function13bb2f0
// CI hash: 0x13bb2f0 ?Function13bb2f0@@YAPEBXPEBUObj_1425da0@@HPEAX@Z
// Adapted bodies: the compared body, from its twin 0x1425da0 (unmapped/support/FreeFunction_1425da0)
#include "FreeFunction_13bb2f0.h"

// guess: explains the status codes 400 and 401 of a failed web request; other codes get the object's own text or the shared one.
const void* Function13bb2f0(const Obj_1425da0* a_object, std::int32_t a_status, void* a_context)
{
    switch (a_status) {
    case 400:
        return g_str1b03bd8;
    case 401:
        return g_str1b03c20;
    default:
        if (a_object->sub23028 != nullptr) {
            return &a_object->sub23028->field2B8;
        }
        return Fallback_13d67b0(a_object, a_status, a_context);
    }
}
