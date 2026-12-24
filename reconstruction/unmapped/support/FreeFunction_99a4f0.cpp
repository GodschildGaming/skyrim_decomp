// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x99a4f0 Function99a4f0
// Adapted bodies: none.
#include "FreeFunction_99a4f0.h"

// Check the current condition and follow links until a condition succeeds.
bool Function99a4f0(const Node99a4f0* node, const List99a4f0* list)
{
    if (node->kind != 4 && node->enabled &&
        (!node->condition || Check99a4f0(node->condition)))
        return true;

    bool found = false;
    if (node->kind == 1 && node->link != ~0u) {
        unsigned index = node->link;
        do {
            if (index == ~0u)
                break;
            if (index < list->count) {
                auto* condition = list->nodes[index].condition;
                found |= !condition || Check99a4f0(condition);
            }
// NOTE: Links must identify stored nodes even outside the active count.
            index = list->nodes[index].link;
        } while (!found);
    }
    return found;
}
