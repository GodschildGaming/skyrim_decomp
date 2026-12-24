// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0xf25ea0 (unmapped/support/FreeFunction_f25ea0); types, callees and globals from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf25ec0 Functionf25ec0
// CI hash: 0xf25ec0 ?Functionf25ec0@@YAXPEBUEntryf25ea0@@@Z
// Adapted bodies: the compared body, from its twin 0xf25ea0 (unmapped/support/FreeFunction_f25ea0)
#include "FreeFunction_f25ec0.h"

// Hands the entry and its scalar to the callback, if one is registered.
void Functionf25ec0(const Entryf25ea0* a_self)
{
    if (Callbackf25ea0 callback = g_callback331dd00) {
        callback(a_self->unk0C, a_self);
    }
}
