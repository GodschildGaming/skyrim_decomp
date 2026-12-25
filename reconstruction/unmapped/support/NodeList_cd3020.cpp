// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing as a twin of 0x502a70 (unmapped/support/NodeList_502a70, this author's own unit): source copied, names replaced.
// SPDX-License-Identifier: CC0-1.0
// 0xcd3020 NodeList_cd3020::Front
// CI hash: 0xcd3020 ?Front@NodeList_cd3020@@QEBA?AUItemHandlecd3020@@XZ
// Adapted bodies: the compared body, from its twin 0x502a70 (unmapped/support/NodeList_502a70.cpp)
#include "NodeList_cd3020.h"

// Returns the item of the first node, or an empty handle when there is no node.
ItemHandlecd3020 NodeList_cd3020::Front() const
{
    if (head) {
        return head->item;
    }
    return nullptr;
}
