// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpMoppCachedShapeMediator: EXE_RTTI STANDIN; only what these functions need is declared
// hkpMoppPrimitiveId, key, index, unk08, GetPrimitives, unk10, shapeContainer, numChildShapes: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpMoppCachedShapeMediator (hkpMoppMediator)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct hkpMoppPrimitiveId
{
    std::uint32_t key;         // 00
    std::int32_t  index;       // 04
    std::uint8_t  unk08[0xC];  // 08
};

class hkpMoppCachedShapeMediator : public hkReferencedObject
{
public:
    virtual void GetPrimitives(hkpMoppPrimitiveId* a_primitivesOut) const;

    std::uint8_t             unk10[0x10];     // 10
    const hkpShapeContainer* shapeContainer;  // 20
    std::int32_t             numChildShapes;  // 28
};
