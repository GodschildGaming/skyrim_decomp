// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, ChildInfo_b40bb0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb40bb0 hkpListShape::GetFirstKey
// CI hash: 0xb40bb0 ?GetFirstKey@hkpListShape@@UEBAIXZ
// Adapted bodies: none.
#include "hkpListShape_b40bb0.h"

// The first child that is switched on; children past the end of the mask always are.
std::uint32_t hkpListShape::GetFirstKey() const
{
    for (std::uint32_t key = 0; static_cast<std::int32_t>(key) < childInfo._size; key++) {
        if (IsChildEnabled(key)) {
            return key;
        }
    }
    return 0xFFFFFFFF;
}
