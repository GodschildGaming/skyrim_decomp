// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xa86010 Functiona86010
// Adapted bodies: none.

#include "FreeFunction_a86010.h"

#include <cstring>

// Extracts begin and end character pointers for a string variant, supporting null-terminated or length-prefixed storage.
bool Functiona86010(const StringVariant_a86010* a_var, const char** a_outBegin, const char** a_outEnd)
{
// NOTE: original dereferences a_var, a_outBegin, and a_outEnd without null check.
    if (a_var->type != 4u || !a_var->data) {
        return false;
    }

    const char* str = a_var->data;
    std::uint32_t len = 0u;
    if ((static_cast<std::uint8_t>(a_var->flags >> 8u) & 1u) == 0u) {
        len = static_cast<std::uint32_t>(std::strlen(str));
    } else {
        std::memcpy(&len, str, sizeof(len));
        str += sizeof(len);
    }

    *a_outBegin = str;
    *a_outEnd = str + len;
    return true;
}
