// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, hkDataArrayNative_1a18ae8.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc65160 hkDataArrayNative::AsReal
// CI hash: 0xc65160 ?AsReal@hkDataArrayNative@@UEBAMH@Z
// Adapted bodies: none.
#include "hkDataArrayNative_c65160.h"

// A float, or a short one that holds the upper half of its bits.
float hkDataArrayNative::AsReal(std::int32_t a_index) const
{
    switch (type) {
    case 0xB:
        return *static_cast<const float*>(At(a_index));
    case 0x20:
        return *static_cast<const hkHalf*>(At(a_index));
    }
    return 0.0f;
}
