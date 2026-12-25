// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x502a70 NodeList_502a70::Front
// CI hash: 0x502a70 ?Front@NodeList_502a70@@QEBA?AUItemHandle502a70@@XZ
// Adapted bodies: none
#include "NodeList_502a70.h"

// Returns the item of the first node, or an empty handle when there is no node.
ItemHandle502a70 NodeList_502a70::Front() const
{
    if (head) {
        return head->item;
    }
    return nullptr;
}
