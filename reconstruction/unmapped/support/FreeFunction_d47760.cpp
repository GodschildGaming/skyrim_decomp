// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd47760 Functiond47760
// Adapted bodies: none.
#include "FreeFunction_d47760.h"

// Apply a sampled alpha once when the source is ready.
void Functiond47760(Outputd47760* output, Sourced47760* source)
{
    if (!source->status) {
        auto target = source->table->getTarget(source);
        if (!(static_cast<unsigned char>(target->flags >> 17) & 1)) {
            float value = target->table->sample(target);
            output->color.alpha = static_cast<unsigned char>(static_cast<int>(value * 255.0f + 0.5f));
            Colord47760 color = output->color;
            target->table->apply(target, &color);
            target->flags |= 0x20000;
        }
    }
}
