// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdd1340 Functiondd1340
// Adapted bodies: none.
#include "FreeFunction_dd1340.h"

// Store the handler's boolean result, defaulting to false when the lookup fails.
extern "C" void Functiondd1340(Context_dd1340* context)
{
    if (!context->source) {
        return;
    }

    auto& registry = resolve_dd1340(context->source)->registry;
    Handle_dd1340 handle{registry.table->lookup(&registry, 27)};
    bool value = false;
    if (handle.handler) {
        value = handle.handler->test(evaluate_dd1340(argument_dd1340(context, 0), context->source));
    }

    auto* output = context->output;
    clear_dd1340(output);
    output->value = value;
    output->kind = 2;
}
