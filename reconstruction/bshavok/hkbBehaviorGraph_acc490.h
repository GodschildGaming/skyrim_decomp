// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, ChildInfo_acc490.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbBehaviorGraph: EXE_RTTI STANDIN; only what these functions need is declared
// hkbBehaviorGraph::rootGenerator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetChildren, unk10: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkbBehaviorGraph (hkbGenerator, hkbNode, hkbBindable)
#pragma once

#include <cstddef>
#include <cstdint>

#include "ChildInfo_acc490.h"

class hkbBehaviorGraph : public hkReferencedObject
{
public:
    virtual void GetChildren(std::uint32_t a_flags, ChildrenInfo& a_childrenOut) const;

    std::uint8_t unk10[0x70];    // 10
    hkbNode*     rootGenerator;  // 80
};
