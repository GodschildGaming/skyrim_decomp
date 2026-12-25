// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, ChildInfo_acc490.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbModifierWrapper: EXE_RTTI STANDIN; only what these functions need is declared
// GetChildren, unk10, modifier: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkbModifierWrapper (hkbModifier, hkbNode, hkbBindable)
#pragma once

#include <cstddef>
#include <cstdint>

#include "ChildInfo_acc490.h"

class hkbModifierWrapper : public hkReferencedObject
{
public:
    virtual void GetChildren(std::uint32_t a_flags, ChildrenInfo& a_childrenOut) const;

    std::uint8_t unk10[0x40];  // 10
    hkbNode*     modifier;     // 50
};
