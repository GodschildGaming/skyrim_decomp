// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: BlockMap_1498fc0::ClearNode.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1498fc0 BlockMap_1498fc0::ClearNode
// CI hash: 0x1498fc0 ?ClearNode@BlockMap_1498fc0@@QEAAXAEAPEAUNode_1498fc0@@PEAX_N@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402b0000_7_o2.cpp:924
// Adapted bodies: BlockMap_1498fc0::ClearNode.
#include "BlockMap_1498fc0.h"

// The children go first; the block is then freed or kept for reuse.
void BlockMap_1498fc0::ClearNode(Node_1498fc0*& a_link, void* a_functor, bool a_release)
{
    Node_1498fc0* const node = a_link;
    if (node) {
        std::uint32_t left = node->keyCount;
        if (left != 0) {
            Node_1498fc0** child = node->children;
            BSFixedString* key = node->keys;
            do {
                ClearNode(*child, a_functor, a_release);
                key->~BSFixedString();
                ++child;
                ++key;
            } while (--left != 0);
            ClearNode(*child, a_functor, a_release);
        }
        if (a_release) {
            Deallocate(node);
            units -= 6;
        } else {
            node->children[0] = spare;
            node->keyCount = 0;
            spare = node;
        }
    }
    a_link = nullptr;
}
