// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkbNode_ae7260.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbBehaviorReferenceGenerator: EXE_RTTI STANDIN; only what these functions need is declared
// UpdateSync, unk10, behavior: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkbBehaviorReferenceGenerator (hkbGenerator, hkbNode, hkbBindable)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode_ae7260.h"

class hkbBehaviorReferenceGenerator : public hkReferencedObject
{
public:
    virtual void UpdateSync(const hkbContext& a_context, hkbNodeInfo& a_infoOut) const;

    std::uint8_t unk10[0x40];  // 10
    hkbNode*     behavior;     // 50
};
