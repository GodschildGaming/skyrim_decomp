// Source exposure: mixed (community headers; CrashLogger PDB names through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x24bbe0 Function24bbe0
// CI hash: 0x24bbe0 ?Function24bbe0@@YAEPEAVNiNode@@@Z
// Adapted bodies: none
#include "FreeFunction_24bbe0.h"

// Counts the matching nodes of a subtree, modulo 256; a matching fade node counts 0 and its children are skipped.
std::uint8_t Function24bbe0(NiNode* node)
{
    std::uint8_t found = 0;
    if (node) {
        bool descend = true;
        NiCollisionObject* collision = node->collisionObject.pointer;
        if (collision) {
            bhkNiCollisionObject* havok = collision->AsBhkNiCollisionObject();
            if (havok && havok->Unk_30()) {
                if (node->AsFadeNode()) {
                    descend = false;
                } else {
                    found = 1;
                }
            }
        }
        if (descend) {
            const std::uint16_t count = node->childrenSize;
            for (std::uint16_t i = 0; i < count; ++i) {
                NiAVObject* child = node->children[i];
                if (child) {
                    NiNode* childNode = child->AsNode();
                    if (childNode) {
                        found += Function24bbe0(childNode);
                    }
                }
            }
        }
    }
    return found;
}
