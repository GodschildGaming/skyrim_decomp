// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged twin 0x5ec790 (unmapped/leaves/Unk5ec790_5ec790); the member offset is from the listing of this function.
// SPDX-License-Identifier: CC0-1.0
// 0x5ebf80 Obj5ebf80::Function5ebf80
// CI hash: 0x5ebf80 ?Function5ebf80@Obj5ebf80@@QEBAPEAXXZ
// Adapted bodies: the compared body, from its twin 0x5ec790 (unmapped/leaves/Unk5ec790_5ec790.cpp).
#include "Obj5ebf80.h"

// Returns the first pointer of the node, or null when there is no node.
void* Obj5ebf80::Function5ebf80() const
{
    return node ? node->item : nullptr;
}
