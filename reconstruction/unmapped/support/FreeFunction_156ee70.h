// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function156ee70, StringHolder156ee70, CompareStrings156ee70: GUESS(low)
#pragma once

#include <cstdint>
#include <cstring>

struct StringHolder156ee70
{
    const char* text00;
};

static inline int CompareStrings156ee70(const char* lhs, const char* rhs)
{
    if (!rhs)
    {
        if (!lhs)
        {
            return 0;
        }
        return *lhs;
    }
    if (!lhs)
    {
        return -*rhs;
    }
    return std::strcmp(lhs, rhs);
}

bool Function156ee70(const StringHolder156ee70* holder, const char* other);  // compared: 0x156ee70
