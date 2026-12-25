// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x156f6a0 Function156f6a0
// Adapted bodies: none
#include "FreeFunction_156f6a0.h"

#include <cstring>

static inline int CompareStr_156f6a0(const char* a_lhs, const char* a_rhs)
{
    if (!a_lhs) {
        if (!a_rhs) {
            return 0;
        }
        return static_cast<int>(*a_rhs);
    }
    if (!a_rhs) {
        return -static_cast<int>(*a_lhs);
    }
    return std::strcmp(a_rhs, a_lhs);
}

// Compares a_rhs->str against a_lhs (null-safe) and returns true if the comparison result is non-positive.
bool Function156f6a0(const char* a_lhs, const StrHolder_156f6a0* a_rhs)
{
    return CompareStr_156f6a0(a_lhs, a_rhs->str) <= 0;
}
