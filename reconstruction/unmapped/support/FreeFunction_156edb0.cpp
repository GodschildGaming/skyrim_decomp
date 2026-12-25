// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x156edb0 Function156edb0
// Adapted bodies: none
#include "FreeFunction_156edb0.h"

// Returns true when other equals the holder's string, treating null pointers as empty strings.
bool Function156edb0(const char* other, const StringHolder156edb0* holder)
{
    const char* rhs = holder->text00;
    const int cmp = CompareStrings156edb0(other, rhs);
    return cmp == 0;
}
