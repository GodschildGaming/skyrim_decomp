// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x156ee70 Function156ee70
// Adapted bodies: none
#include "FreeFunction_156ee70.h"

// Returns true when the holder's string differs from other, treating null pointers as empty strings.
bool Function156ee70(const StringHolder156ee70* holder, const char* other)
{
    const char* lhs = holder->text00;
    const int cmp = CompareStrings156ee70(lhs, other);
    return cmp != 0;
}
