// Source exposure: mixed (the pinned image listing; through hkArray.h, CommonLibSSE-NG declarations; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NodeGroupsc12db0, NodeGroupsc12db0::FlattenParents, parents, nodeCount: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "../../bshavok/hkArray.h"

// Nodes joined into groups: each node names its parent, and the root of a group has a negative number.
class NodeGroupsc12db0
{
public:
    void FlattenParents();

    hkArray<std::int32_t>& parents;    // 00
    std::int32_t           nodeCount;  // 08
};
