// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, hkDataArrayNative_1a18ae8.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc65220 hkDataArrayNative::AsObject
// CI hash: 0xc65220 ?AsObject@hkDataArrayNative@@UEBAPEAXH@Z
// Adapted bodies: none.
#include "hkDataArrayNative_c65220.h"

// An object, or a text whose lowest bit only marks who owns it.
void* hkDataArrayNative::AsObject(std::int32_t a_index) const
{
    switch (type) {
    case 0x1D:
        return *static_cast<void* const*>(At(a_index));
    case 0x21:
        return reinterpret_cast<void*>(*static_cast<const std::uintptr_t*>(At(a_index)) & ~static_cast<std::uintptr_t>(1));
    }
    return nullptr;
}
