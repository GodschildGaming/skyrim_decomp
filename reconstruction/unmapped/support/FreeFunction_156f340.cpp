// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x156f340 Function156f340
// Adapted bodies: none
#include "FreeFunction_156f340.h"
#include <cstring>

// Return whether rhs lexicographically precedes lhs, treating null pointers as empty strings.
bool Function156f340(const StrWrap_156f340* lhs, const StrWrap_156f340* rhs)
{
    const char* left = lhs->data;
    const char* right = rhs->data;
    int cmp;
    if (!left)
    {
        if (!right)
        {
            cmp = 0;
        }
        else
        {
            cmp = static_cast<int>(*right);
        }
    }
    else if (!right)
    {
        cmp = -static_cast<int>(*left);
    }
    else
    {
        cmp = std::strcmp(right, left);
    }
    return cmp < 0;
}
