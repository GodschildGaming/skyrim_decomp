// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ef0000_7_o2.cpp:507
// 0xb32a90 ResourceContainerb32a90::UpdateHandles
// CI hash: 0xb32a90 ?UpdateHandles@ResourceContainerb32a90@@UEAAXPEAX@Z
// Adapted bodies: the order of the steps follows the cited body of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "ResourceContainerb32a90.h"

// Collects every handle in this part of the tree, then passes the argument to each of them.
void ResourceContainerb32a90::UpdateHandles(void* a_argument)
{
    using HandleArray = PointerArray<ResourceHandleb32a90>;
    HandleArray handles = {nullptr, 0, static_cast<std::int32_t>(HandleArray::kDontFree)};
    CollectHandlesb32860(this, &handles);
    for (int i = 0; i < handles.count; ++i) {
        handles.items[i]->Update(a_argument);
    }
}
