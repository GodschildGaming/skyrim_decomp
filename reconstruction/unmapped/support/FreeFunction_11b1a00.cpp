// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11b1a00 Function11b1a00
// Adapted bodies: none.
#include "FreeFunction_11b1a00.h"

// Visit each ring in tree order with its metadata and scaled size.
void Function11b1a00(const std::uint64_t* shift, Node11b1a00* root, Context11b1a00* context,
    Visitor11b1a00* visitor, unsigned flags)
{
    if (!root)
        return;

    Function11b1a00(shift, root->left, context, visitor, flags);
    auto node = root;
    do {
        context->first = node->info->first;
        context->second = node->info->second;
        visitor->ops->visit(visitor, context, node, node->units << *shift, flags);
        node = node->next;
    } while (node != root);
    Function11b1a00(shift, root->right, context, visitor, flags);
}
