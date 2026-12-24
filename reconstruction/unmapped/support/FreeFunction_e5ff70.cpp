// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe5ff70 Functione5ff70
// Adapted bodies: none.
#include "FreeFunction_e5ff70.h"

// Sum matching descendants, stopping at the first match on each branch.
unsigned Functione5ff70(const Node_e5ff70* node, const char* key)
{
    const auto* name = reinterpret_cast<const Name_e5ff70*>(node->taggedName & ~std::uintptr_t(3));
    if (std::strcmp(name->text, key) == 0)
        return node->value;

    unsigned total = 0;
    for (std::size_t i = 0; i < node->count; ++i)
        total += Functione5ff70(node->children[i], key);
    return total;
}
