// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa747c0 Functiona747c0
// Adapted bodies: none.

#include <cstring>
#include "FreeFunction_a747c0.h"

// Order two records lexicographically by name.
bool Functiona747c0(void*, Record_a747c0 left, Record_a747c0 right)
{
    return std::strcmp(Name_a747c0(&left), Name_a747c0(&right)) < 0;
}
