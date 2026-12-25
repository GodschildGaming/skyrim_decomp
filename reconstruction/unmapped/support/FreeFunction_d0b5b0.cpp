// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xd0b5b0 Functiond0b5b0

#include "FreeFunction_d0b5b0.h"

// Releases a tagged value's managed object reference and links newly unreferenced nodes into the GC list.
void Functiond0b5b0(ValueD0b5b0* a_val, GcD0b5b0* a_gc)
{
    const std::uint8_t tag = a_val->tag00;
    if (tag == 8u) {
        ReleaseTag8_d0b5b0(&a_val->payload08, a_gc);
        return;
    }

    NodeD0b5b0* node;
    if (tag == 6u) {
        node = a_val->payload08;
        if (node == nullptr) {
            return;
        }
    } else if (tag == 9u) {
        node = a_val->payload08;
    } else {
        return;
    }

    --node->refFlags10;
    if ((node->refFlags10 & 0x3FFFFFFu) == 0u) {
        OnZeroRef_d0b5b0(a_gc, node);
        const std::uint32_t updated = node->refFlags10 | 0x4000000u;
        node->refFlags10 = updated;
        if ((static_cast<std::uint8_t>(updated >> 27) & 1u) == 0u) {
            node->next18 = a_gc->head58->prev08->next18;
            node->prev08 = a_gc->head58->prev08;
            a_gc->head58->prev08->next18 = node;
            a_gc->head58->prev08 = node;
            a_gc->head58 = node;
            node->refFlags10 |= 0x8000000u;
        }
    } else {
        OnLiveRef_d0b5b0(node);
    }
}
