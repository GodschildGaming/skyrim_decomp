// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe5fed0 Functione5fed0
// Adapted bodies: none.
#include "FreeFunction_e5fed0.h"

// Search the node and its descendants in depth-first order for a matching name.
Nodee5fed0* Functione5fed0(Nodee5fed0* node, const char* name)
{
    auto* entry = reinterpret_cast<const Namee5fed0*>(node->taggedNamee5fed0 & ~std::uintptr_t(3));
    if (std::strcmp(entry->texte5fed0, name) == 0)
        return node;

    for (std::uint64_t i = 0; i < node->counte5fed0; ++i) {
        Nodee5fed0* child = node->childrene5fed0[i];
        Nodee5fed0* found = Functione5fed0(child, name);
        if (found)
            return found;
    }
    return nullptr;
}
