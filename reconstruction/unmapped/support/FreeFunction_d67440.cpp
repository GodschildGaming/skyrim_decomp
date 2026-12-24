// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd67440 Functiond67440
// Adapted bodies: none.
#include "FreeFunction_d67440.h"

// Update flags for names beginning with 'on' when the lookup warrants a change.
void Functiond67440(Objectd67440* object, void* context, Named67440** name, bool remove)
{
    const auto* key = *name;
    if (key->length <= 2 || key->text[0] != 'o' || key->text[1] != 'n')
        return;

    Resultd67440 result;
    result.kind = 0;
    const bool found = object->lookup.table->find(&object->lookup, context, name, &result);
    if (!((found && !remove) || (!found && remove))) {
        const auto mask = maskd67440(context, name);
        if (mask) {
            if (remove)
                object->flags &= ~mask;
            else
                object->flags |= mask;
        }
    }
    cleard67440(&result);
}
