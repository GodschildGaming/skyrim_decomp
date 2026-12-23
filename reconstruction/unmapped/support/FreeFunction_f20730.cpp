// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf20730 Functionf20730
// Adapted bodies: none.
#include "FreeFunction_f20730.h"

// Reset the attached target and recursively visit children of branch nodes.
void Functionf20730(Nodef20730* node)
{
    if (!node)
        return;

    if (node->target) {
        auto target = node->target;
        auto methods = target->methods;
        Pairf20730 reset = {0.0f, 0};
        methods->apply(target, &reset);
    }

    if (node->query->branch(node)) {
        for (unsigned i = 0; i < node->count; ++i) {
            auto child = node->children[i];
            if (child)
                Functionf20730(child);
        }
    }
}
