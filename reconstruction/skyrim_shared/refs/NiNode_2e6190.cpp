// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x2e6190 RemoveNodesOfType_2e6190
// CI hash: 0x2e6190 ?RemoveNodesOfType_2e6190@@YAXPEAVNiNode_2e6190@@@Z
// Adapted bodies: none.
#include "NiNode_2e6190.h"

// CrashLogger names 0x2e6190 NiNode::FindAddonAttachPoint. The unit does not use that name: the function returns
// nothing and takes nodes out of their parent, so it does not find a point.
// Detaches every node of one type below a node. The other child nodes are searched in turn.
void RemoveNodesOfType_2e6190(NiNode_2e6190* a_node)
{
    if (a_node) {
        for (std::uint32_t i = 0; i < a_node->childCount; ++i) {
            NiAVObject_2e6190* const child = a_node->children[i];
            if (child) {
                NiNode_2e6190* const node = child->AsNode();
                if (node) {
                    if (IsKindOf_2e6190(node, &g_removedType_2e6190)) {
                        a_node->DetachChildAt(i);
                        --i;
                    } else {
                        RemoveNodesOfType_2e6190(node);
                    }
                }
            }
        }
    }
}
