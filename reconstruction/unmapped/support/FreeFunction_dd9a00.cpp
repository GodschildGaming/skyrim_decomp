// 0xdd9a00 Functiondd9a00
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_dd9a00.h"

// Updates bit 0 on all non-null children and invokes their state update when bit 0 is set or the node has no parent.
// NOTE: original assumes node is non-null.
void Functiondd9a00(Node_dd9a00* node) {
    bool hasParent = (node->GetParent() != nullptr);
    if ((node->flags96 & 1u) != 0u || !hasParent) {
        for (std::uint32_t i = 0u; i < node->count128; ++i) {
            Node_dd9a00* child = node->children120[i];
            if (child != nullptr) {
                bool setBit = ((node->flags96 & 1u) != 0u || hasParent);
                std::uint16_t flags = child->flags96;
                child->flags96 = setBit ? static_cast<std::uint16_t>(flags | 1u)
                                        : static_cast<std::uint16_t>(flags & 0xFFFEu);
                child->UpdateState();
            }
        }
    }
}
