// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd5d9c0 Functiond5d9c0
// Adapted bodies: none.
#include "FreeFunction_d5d9c0.h"

// Clear the flag for an existing event handler before forwarding the request.
bool Functiond5d9c0(Object_d5d9c0* object, Context_d5d9c0* context, Key_d5d9c0* key)
{
    auto* name = key->data;
    if (name->length > 2 && name->text[0] == 'o' && name->text[1] == 'n') {
        Value_d5d9c0 value;
        value.tag = 0;
        if (object->slots->lookup(object, context, key, &value)) {
            const auto mask = Mask_d5d9c0(context, key);
            if (mask)
                object->flags &= ~mask;
        }
        Clear_d5d9c0(&value);
    }
    return Forward_d5d9c0(object, context, key);
}
