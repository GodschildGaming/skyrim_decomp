// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, ChildInfo_b40bb0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb40bf0 hkpListShape::GetNextKey
// CI hash: 0xb40bf0 ?GetNextKey@hkpListShape@@UEBAII@Z
// Adapted bodies: none.
#include "hkpListShape_b40bf0.h"

// The next child that is switched on; children past the end of the mask always are.
std::uint32_t hkpListShape::GetNextKey(std::uint32_t a_key) const
{
    std::uint32_t key = a_key + 1;
    while (static_cast<std::int32_t>(key) < childInfo._size) {
        if (IsChildEnabled(key)) {
            return key;
        }
        key++;
    }
    return 0xFFFFFFFF;
}
