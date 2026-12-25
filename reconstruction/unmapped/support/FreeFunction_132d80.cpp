// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x132d80 Function132d80
// Adapted bodies: none
#include "FreeFunction_132d80.h"

#include <cstring>

// Compares the C string stored at offset 0x0C past the tag-masked pointer in raw00 against a_other.
bool Function132d80(const StringRef132d80* a_self, const char* a_other)
{
    const auto base = a_self->raw00 & ~std::uintptr_t{ 3u };
    const auto* lhs = static_cast<const char*>(reinterpret_cast<const void*>(base)) + 0x0C;
    return std::strcmp(lhs, a_other) != 0;
}
