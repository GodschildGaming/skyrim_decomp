// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function156edb0, StringHolder156edb0, CompareStrings156edb0: GUESS(low)
#pragma once

#include <cstdint>
#include <cstring>

struct StringHolder156edb0
{
    const char* text00;
};

static inline int CompareStrings156edb0(const char* lhs, const char* rhs)
{
    if (!lhs)
    {
        if (!rhs)
        {
            return 0;
        }
        return *rhs;
    }
    if (!rhs)
    {
        return -*lhs;
    }
    return std::strcmp(rhs, lhs);
}

bool Function156edb0(const char* other, const StringHolder156edb0* holder);  // compared: 0x156edb0
