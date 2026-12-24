// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdb4820 Functiondb4820
// Adapted bodies: none.
#include "FreeFunction_db4820.h"

// Initialize the object and attach its secondary interface to the resolved source.
Objectdb4820* Functiondb4820(Objectdb4820* object, Contextdb4820* context, double value)
{
    InitBasedb4820(object, context);
    object->primary = g_primarydb4820;
    object->secondary.table = &g_secondarydb4820;
    object->value = value;
    InitStatedb4820(object->state);
    auto* resolved = Resolvedb4820(context->source, 4);
    object->secondary.table->attach(&object->secondary, &context->source, resolved);
    return object;
}
