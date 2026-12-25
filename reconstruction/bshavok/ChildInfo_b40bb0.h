// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpShapeCollection, hkpListShape: EXE_RTTI STANDIN; only what these functions need is declared
// ChildInfo::shape, ChildInfo::collisionFilterInfo, hkpListShape::GetFirstKey, hkpListShape::GetNextKey, hkpListShape::childInfo, hkpListShape::enabledChildren: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk0C, unk28, EnabledBit, IsChildEnabled, unk40: GUESS(low); offsets and sizes are from the listing
// ChildInfo: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct ChildInfo
{
    const hkpShape* shape;                // 00
    std::uint32_t   collisionFilterInfo;  // 08
    std::uint8_t    unk0C[0x14];          // 0C
};

class hkpShapeCollection : public hkpShape, public hkpShapeContainer
{
public:
    std::uint8_t unk28[0x8];  // 28
};

class hkpListShape : public hkpShapeCollection
{
public:
    std::uint32_t GetFirstKey() const override;
    std::uint32_t GetNextKey(std::uint32_t a_key) const override;

    // Not zero for a child that takes part.
    std::int32_t EnabledBit(std::uint32_t a_key) const { return enabledChildren[a_key >> 5] & (1 << (a_key & 31)); }
    // Whether the bit of this child is set.
    std::int32_t IsChildEnabled(std::uint32_t a_key) const
    {
        if (a_key >= 256) {
            return 1;
        }
        return EnabledBit(a_key);
    }

    hkArray<ChildInfo> childInfo;           // 30
    std::uint8_t       unk40[0x30];         // 40
    std::uint32_t      enabledChildren[8];  // 70
};
