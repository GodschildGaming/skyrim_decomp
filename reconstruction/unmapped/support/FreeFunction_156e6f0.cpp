// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x156e6f0 Function156e6f0
// Adapted bodies: none.
#include "FreeFunction_156e6f0.h"

// Returns the pointer stored at (ptr00 - 0x18) offset by -0x18 when ptr00 is non-null, otherwise nullptr.
const std::uint8_t* Function156e6f0(const Obj156e6f0* a_obj)
{
    // NOTE: original function does not check a_obj for null before reading ptr00.
    const std::uint8_t* ptr = a_obj->ptr00;
    if (ptr == nullptr) {
        return nullptr;
    }
    const std::uint8_t* prev = *reinterpret_cast<const std::uint8_t* const*>(ptr - 0x18);
    return prev - 0x18;
}
