// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x6c48b0 Function6c48b0
// CI hash: 0x6c48b0 Function6c48b0
// Adapted bodies: none.
#include "FreeFunction_6c48b0.h"

// Apply a proportional adjustment when the modifier or entry flags permit it.
extern "C" void Function6c48b0(Owner6c48b0* owner, int index, float factor)
{
    float value = baseValue6c48b0(owner, index);
    if (value > 0.0f) {
        float delta = value * factor;
        if ((delta > 0.0f && modifier6c48b0(owner, 2, index) < 0.0f) ||
            ((g_registry6c48b0->entries[index]->allowsDecrease()) && delta < 0.0f)) {
            Receiver6c48b0* receiver = &owner->receiver;
            receiver->table->change(receiver, 2, index, delta);
        }
    }
}
