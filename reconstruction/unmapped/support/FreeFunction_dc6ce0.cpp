// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdc6ce0 Functiondc6ce0
// Adapted bodies: none.
#include "FreeFunction_dc6ce0.h"

// Bind the recognized key to the owner field and delegate other requests.
bool Functiondc6ce0(void* context, Owner_dc6ce0* owner, Request_dc6ce0* request, void* output)
{
    if (compareKey_dc6ce0(*request->key, g_key_dc6ce0) == 0) {
        Binding_dc6ce0 binding;
        apply_dc6ce0(output, bind_dc6ce0(&binding, &owner->field, callback_dc6ce0));
        release_dc6ce0(&binding);
        return true;
    }
    return fallback_dc6ce0(context, owner, request, output);
}
