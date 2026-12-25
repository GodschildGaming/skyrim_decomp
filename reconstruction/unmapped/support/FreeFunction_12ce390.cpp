// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x12ce390 Function12ce390
// CI hash: 0x12ce390 ?Function12ce390@@YAPEBUNode12ce390@@PEBDPEBU1@@Z
#include "FreeFunction_12ce390.h"

#include <cstring>

// Finds the node with the name.
const Node12ce390* Function12ce390(const char* a_name, const Node12ce390* a_node)
{
    for (; a_node; a_node = a_node->unk18) {
        if (std::strcmp(a_node->GetName(), a_name) == 0) {
            return a_node;
        }
    }
    return nullptr;
}
