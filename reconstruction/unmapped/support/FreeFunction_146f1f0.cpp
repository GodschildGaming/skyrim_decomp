// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x146f1f0 CopyTextPairs146f1f0
// CI hash: 0x146f1f0 ?CopyTextPairs146f1f0@@YAPEAUTextPair146f1f0@@PEBU1@0PEAU1@@Z
// Adapted bodies: none.
#include "FreeFunction_146f1f0.h"

#include <algorithm>

// Assigns the elements of a range one by one to those at a_dest and returns the end of what it wrote.
TextPair146f1f0* CopyTextPairs146f1f0(const TextPair146f1f0* a_first, const TextPair146f1f0* a_last, TextPair146f1f0* a_dest)
{
    return std::copy(a_first, a_last, a_dest);
}
