// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x1482cd0 Request1482cd0::Cancel1482cd0
// CI hash: 0x1482cd0 ?Cancel1482cd0@Request1482cd0@@UEAAXXZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Request1482cd0.h"

// Guess: the code for a request that ended early.
constexpr std::uint64_t kEndCode1482cd0 = 0x200000000000B;

// Reports the end of the request and drops the operation.
void Request1482cd0::Cancel1482cd0()
{
    Finish1482cd0(kEndCode1482cd0);
    operation.Release1482cd0();
}
