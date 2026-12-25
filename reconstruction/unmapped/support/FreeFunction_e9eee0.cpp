// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe9eee0 Functione9eee0
// Adapted bodies: none.
#include "FreeFunction_e9eee0.h"

// Sum item areas and contributions from both children.
unsigned Functione9eee0(Groupe9eee0* group)
{
    unsigned total = 0;
    unsigned area;
    for (auto* node = group->root.next; node != &group->root; node = node->next) {
        area = 0;
        auto* item = node->item;
        if (item) {
            if (item->data)
                area = unsigned(item->width) * item->height;
            Accumulatee9eee0(group, item->left, &area);
            Accumulatee9eee0(group, item->right, &area);
        }
        total += area;
    }
    return total;
}
