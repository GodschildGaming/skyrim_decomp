// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4a6c40 Function4a6c40
// Adapted bodies: none.
#include "FreeFunction_4a6c40.h"

// Advances up to a_index nodes from a_head and links a_node immediately after that node.
void Function4a6c40(Node4a6c40* a_head, Node4a6c40* a_node, std::uint32_t a_index)
{
    Node4a6c40* cur = a_head;
    while (cur->next00 != nullptr && a_index != 0u) {
        cur = cur->next00;
        --a_index;
    }
    Node4a6c40* next = cur->next00;
    cur->next00 = a_node;
    a_node->next00 = next;
}
