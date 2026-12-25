// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x138cb20 MakeSharedPairNode138cb20
// CI hash: 0x138cb20 ?MakeSharedPairNode138cb20@@YAPEAUSharedPairNode138cb20@@XZ
// Adapted bodies: none.
#include "SharedPairNode138cb20.h"

#include <new>

#include "FreeFunction_14261c0.h"

// Makes an empty node on the library's heap; the two words behind the pair start at zero.
SharedPairNode138cb20* MakeSharedPairNode138cb20()
{
    return new (gGlobalAllocFn(sizeof(SharedPairNode138cb20))) SharedPairNode138cb20();
}
