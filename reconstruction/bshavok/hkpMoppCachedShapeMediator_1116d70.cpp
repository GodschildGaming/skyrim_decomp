// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x1116d70 hkpMoppCachedShapeMediator::GetPrimitives
// CI hash: 0x1116d70 ?GetPrimitives@hkpMoppCachedShapeMediator@@UEBAXPEAUhkpMoppPrimitiveId@@@Z
// Adapted bodies: none.
#include "hkpMoppCachedShapeMediator_1116d70.h"

// Lists the keys of all children with their place in the list.
void hkpMoppCachedShapeMediator::GetPrimitives(hkpMoppPrimitiveId* a_primitivesOut) const
{
    const std::int32_t numShapes = numChildShapes;
    std::uint32_t      key = shapeContainer->GetFirstKey();
    for (int i = 0; i < numShapes; i++) {
        a_primitivesOut->key = key;
        a_primitivesOut->index = i;
        a_primitivesOut++;
        key = shapeContainer->GetNextKey(key);
    }
}
