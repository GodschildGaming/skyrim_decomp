// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd8a550 Functiond8a550
// Adapted bodies: none.
#include "FreeFunction_d8a550.h"

// Report the selected value for kind four, using minus one for a failed lookup.
void Functiond8a550(Context_d8a550* context)
{
    if (!context->object || context->object->table->kind(context->object) != 4)
        return;
    auto object = context->object;
    if (context->count < 1)
        return;
    auto index = index_d8a550(get_d8a550(context, 0), context->key);
    if (index < 0) {
        set_d8a550(context->output, -1.0);
        return;
    }
// BUG: A cleared object after the kind query leaves an invalid fallback address.
    auto owner = static_cast<Owner_d8a550*>(object);
    auto value = lookup_d8a550(owner->data, index, 0);
    if (value != ~0ULL) {
        set_d8a550(context->output, static_cast<double>(value));
        return;
    }
    set_d8a550(context->output, -1.0);
}
