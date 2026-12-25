// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkbNode_ae7260.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbBlendingTransitionEffect: EXE_RTTI STANDIN; only what these functions need is declared
// GetToNodeInfo, unk10, toGenerator: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkbBlendingTransitionEffect (hkbTransitionEffect, hkbGenerator, hkbNode, hkbBindable)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode_ae7260.h"

class hkbBlendingTransitionEffect : public hkReferencedObject
{
public:
    virtual hkbNodeInfo* GetToNodeInfo(const hkbBehaviorGraph& a_graph) const;

    std::uint8_t unk10[0x50];  // 10
    hkbNode*     toGenerator;  // 60
};
