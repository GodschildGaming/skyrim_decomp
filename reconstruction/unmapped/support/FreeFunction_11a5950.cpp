// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11a5950 Function11a5950
// Adapted bodies: none.
#include "FreeFunction_11a5950.h"

// Visit page-aligned ranges in tree order, excluding a matching prefix.
void Function11a5950(Tree11a5950* tree, Node11a5950* node, Sink11a5950* sink, unsigned tag)
{
    while (node) {
        Function11a5950(tree, node->left, sink, tag);
        const auto skip = node->prefix + tree->prefix == node->size ? tree->prefix : 0;
        constexpr auto mask = ~std::uint64_t{4095};
        sink->visit(tag, 0, (node->size - skip + 4095) & mask, (node->address + skip) & mask);
        node = node->right;
    }
}
