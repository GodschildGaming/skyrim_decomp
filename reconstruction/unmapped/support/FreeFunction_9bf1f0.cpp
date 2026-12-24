// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x9bf1f0 Function9bf1f0
// Adapted bodies: none.
#include "FreeFunction_9bf1f0.h"

// Visit keyed entries that have at least one value.
int Function9bf1f0(Receiver9bf1f0** receiver, void* context, Entries9bf1f0* entries)
{
    auto* target = *receiver;
    auto* data = entries->count > 1 ? entries->many : &entries->single;
    for (unsigned i = 0; i < entries->count; ++i) {
        auto& entry = data[i];
        if (!entry.key) {
            continue;
        }
        auto& values = entry.values;
        if (values.first || values.second) {
            target->methods->visit(target, context, &entry.key, &values);
        }
    }
    return 1;
}
