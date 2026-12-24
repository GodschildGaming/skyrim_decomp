// Source exposure: binary-analysis (the pinned image listing and the executable's run-time type information).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xc64da0 hkDataArrayNative::Function0B
// Adapted bodies: none.
// CI hash: 0xc64da0 ?Function0B@hkDataArrayNative@@UEAAHH@Z
#include "hkDataArrayNative_c64da0.h"

// Returns the element at the given position read as a 32-bit value according to the stored kind: signed or unsigned 8-bit and 16-bit values are widened, 32-bit kinds are returned as stored, and any other kind gives 0.
int hkDataArrayNative::Function0B(int position)
{
    const void* element = data + stride * position;
    switch (kind) {
    case kSigned8A:
    case kSigned8B:
    case kSigned8C:
        return *static_cast<const std::int8_t*>(element);
    case kUnsigned8:
        return *static_cast<const std::uint8_t*>(element);
    case kSigned16:
        return *static_cast<const std::int16_t*>(element);
    case kUnsigned16:
        return *static_cast<const std::uint16_t*>(element);
    case kWord32A:
    case kWord32B:
    case kWord32C:
    case kWord32D:
    case kWord32E:
        return *static_cast<const std::int32_t*>(element);
    default:
        return 0;
    }
}