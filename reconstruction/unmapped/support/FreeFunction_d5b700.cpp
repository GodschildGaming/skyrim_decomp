// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd5b700 Functiond5b700
// Adapted bodies: none.
#include "FreeFunction_d5b700.h"

static inline bool Actived5b700(Noded5b700* root)
{
    if (root->count || root->active)
        return true;
// NOTE: The type query uses the head even as the candidate advances.
    for (auto* node = root->next; node; node = node->next) {
        if (root->next->type.Kindd5b700() == 11)
            return Checkd5b700(node);
    }
    return false;
}

// Check the selected root for activity or a qualifying linked node.
bool Functiond5b700(Stated5b700* state)
{
    if (state->status >= 0 || !(static_cast<unsigned char>(state->flags >> 4) & 1))
        return false;

    auto* root = state->primary;
    if (!root) {
        root = state->fallback;
        if (!root)
            return false;
    }
    return Actived5b700(root);
}
