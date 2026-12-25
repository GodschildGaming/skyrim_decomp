// Source exposure: mixed (the pinned image listing; through hkArray.h, CommonLibSSE-NG declarations; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc12db0 NodeGroupsc12db0::FlattenParents
// CI hash: 0xc12db0 ?FlattenParents@NodeGroupsc12db0@@QEAAXXZ
// Adapted bodies: none.
#include "NodeGroupsc12db0.h"

// Makes every node that is not a root point to the root of its group directly.
void NodeGroupsc12db0::FlattenParents()
{
    std::int32_t* parent = parents._data;
    std::int32_t* const end = parent + nodeCount;
    for (; parent != end; ++parent) {
        if (*parent >= 0) {
            while (parents._data[*parent] >= 0) {
                *parent = parents._data[*parent];
            }
        }
    }
}
