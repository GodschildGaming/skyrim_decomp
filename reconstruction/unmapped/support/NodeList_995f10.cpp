// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing as a twin of 0x502a70 (unmapped/support/NodeList_502a70, this author's own unit): source copied, names replaced.
// SPDX-License-Identifier: CC0-1.0
// 0x995f10 NodeList_995f10::Front
// CI hash: 0x995f10 ?Front@NodeList_995f10@@QEBA?AUItemHandle995f10@@XZ
// Adapted bodies: the compared body, from its twin 0x502a70 (unmapped/support/NodeList_502a70.cpp)
#include "NodeList_995f10.h"

// Returns the item of the first node, or an empty handle when there is no node.
ItemHandle995f10 NodeList_995f10::Front() const
{
    if (head) {
        return head->item;
    }
    return nullptr;
}
