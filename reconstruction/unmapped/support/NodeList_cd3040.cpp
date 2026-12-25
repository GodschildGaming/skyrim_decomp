// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing as a twin of 0x502a70 (unmapped/support/NodeList_502a70, this author's own unit): source copied, names replaced.
// SPDX-License-Identifier: CC0-1.0
// 0xcd3040 NodeList_cd3040::Front
// CI hash: 0xcd3040 ?Front@NodeList_cd3040@@QEBA?AUItemHandlecd3040@@XZ
// Adapted bodies: the compared body, from its twin 0x502a70 (unmapped/support/NodeList_502a70.cpp)
#include "NodeList_cd3040.h"

// Returns the item of the first node, or an empty handle when there is no node.
ItemHandlecd3040 NodeList_cd3040::Front() const
{
    if (head) {
        return head->item;
    }
    return nullptr;
}
