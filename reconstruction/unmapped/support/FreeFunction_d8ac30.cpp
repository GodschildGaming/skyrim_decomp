// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd8ac30 Functiond8ac30
// Adapted bodies: none.
#include "FreeFunction_d8ac30.h"

// Look up a numeric result for a type-four object and report missing values as minus one.
void Functiond8ac30(Contextd8ac30* context)
{
    if (!context->object || context->object->kind() != 4)
        return;

    auto* object = context->object;
    if (context->count < 1)
        return;
    const int index = Integerd8ac30(Argumentd8ac30(context, 0), context->runtime);
    if (index < 0) {
        Setd8ac30(context->output, -1.0);
        return;
    }
// NOTE: The type check must leave the receiver valid for the lookup.
    const auto result = Lookupd8ac30(static_cast<Ownerd8ac30*>(object)->table, index);
    if (result != UINT64_MAX)
        Setd8ac30(context->output, static_cast<double>(result));
    else
        Setd8ac30(context->output, -1.0);
}
