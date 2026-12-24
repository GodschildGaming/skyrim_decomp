// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf57280 Functionf57280
// Adapted bodies: none.
#include "FreeFunction_f57280.h"

// Check whether all five words of the keys agree.
bool Functionf57280(const Key_f57280& left, const Key_f57280& right)
{
    return left.words[0] == right.words[0] &&
           left.words[1] == right.words[1] &&
           left.words[2] == right.words[2] &&
           left.words[3] == right.words[3] &&
           left.words[4] == right.words[4];
}
