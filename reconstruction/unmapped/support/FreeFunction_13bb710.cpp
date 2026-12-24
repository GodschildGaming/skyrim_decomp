// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13bb710 Function13bb710
// Adapted bodies: none.
#include "FreeFunction_13bb710.h"

// Delegate special requests or transfer the pending pair with its resolved value.
Pair13bb710* Function13bb710(Builder13bb710* builder, Pair13bb710* output, Context13bb710* context)
{
    Prepare13bb710(builder, context);
    auto* value = Resolve13bb710(context->key, context->kind, context->data);
    if (IsSpecial13bb710(context)) {
        builder->dispatch->build(builder, output, value);
    } else {
        builder->pending.entry->value = value;
        output->entry = builder->pending.entry;
        output->token = builder->pending.token;
        builder->pending.entry = nullptr;
        builder->pending.token = nullptr;
    }
    return output;
}
