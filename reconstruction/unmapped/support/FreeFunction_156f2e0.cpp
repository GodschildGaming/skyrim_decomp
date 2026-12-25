// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x156f2e0 Function156f2e0
// Adapted bodies: none.

#include "FreeFunction_156f2e0.h"

#include <cstring>

// Compares a nullable C-string pointer wrapper against a nullable C-string and reports whether lhs < rhs.
std::uint32_t Function156f2e0(const char* a_rhs, const StringPtr_156f2e0* a_lhs)
{
// NOTE: original dereferences a_lhs without null check.
    const char* lhs = a_lhs->ptr;
    int cmp;
    if (!a_rhs) {
        cmp = lhs ? static_cast<int>(*lhs) : 0;
    } else if (!lhs) {
        cmp = -static_cast<int>(*a_rhs);
    } else {
        cmp = std::strcmp(lhs, a_rhs);
    }
    return static_cast<std::uint32_t>(cmp) >> 31u;
}
