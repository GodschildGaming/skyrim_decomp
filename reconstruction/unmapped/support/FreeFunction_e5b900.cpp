// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe5b900 Functione5b900
// Adapted bodies: none.
#include "FreeFunction_e5b900.h"

// Search the node and its descendants for a named value.
int Functione5b900(const Node_e5b900* node, const char* name)
{
    const auto* key = reinterpret_cast<const Name_e5b900*>(node->taggedName & ~std::uintptr_t(3));
    if (std::strcmp(key->text, name) == 0)
        return node->value;

    for (std::uint64_t i = 0; i < node->count; ++i) {
        const auto& child = node->children[i];
        int value = Functione5b900(child.node, name);
        if (value)
            return value;
    }
    return 0;
}
