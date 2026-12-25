// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x159aef0 Function159aef0
// Adapted bodies: none.
#include "FreeFunction_159aef0.h"

// Forwards member120 and the dereferenced string (or g_empty159aef0 if null) to Helper10D710.
void Function159aef0(Obj159aef0* a_obj, const char* const* a_strPtr)
{
    void* const member = &a_obj->member120;
    const char* str = *a_strPtr;
    if (str == nullptr) {
        str = g_empty159aef0;
    }
    Helper10D710(member, str, 0u);
}
