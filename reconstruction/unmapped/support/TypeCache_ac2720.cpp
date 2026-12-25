// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: TypeCache_ac2720::GetNode.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xac2720 TypeCache_ac2720::GetNode
// CI hash: 0xac2720 ?GetNode@TypeCache_ac2720@@QEAAPEAUTypeNode_ac2720@@PEBD@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ab0000_c_o2.cpp:955
// Adapted bodies: TypeCache_ac2720::GetNode.
#include "TypeCache_ac2720.h"

// Makes the node on first use; a name that gives no node is not stored.
TypeNode_ac2720* TypeCache_ac2720::GetNode(const char* a_name)
{
    TypeNode_ac2720* node = nodes.Find(a_name, nullptr);
    if (!node) {
        node = MakeNode(a_name);
        if (node) {
            nodes.Insert(g_heapSource20bce08, a_name, node);
        }
    }
    return node;
}
