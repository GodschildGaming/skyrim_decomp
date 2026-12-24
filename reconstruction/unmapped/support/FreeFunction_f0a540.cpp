// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf0a540 Functionf0a540
// Adapted bodies: none.
#include "FreeFunction_f0a540.h"

// Sort missing entries last and compare present strings lexicographically.
int Functionf0a540(const char* const* left, const char* const* right)
{
    if (!left)
        return 1;
    if (!right)
        return -1;
    return std::strcmp(*left, *right);
}
