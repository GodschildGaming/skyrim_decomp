// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x1464810 Request1464810::Cancel1464810
// CI hash: 0x1464810 ?Cancel1464810@Request1464810@@UEAAXXZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Request1464810.h"

// Guess: the code for a request that ended early.
constexpr std::uint64_t kEndCode1464810 = 0x200000000000B;

// Reports the end of the request and drops the operation.
void Request1464810::Cancel1464810()
{
    Finish1464810(kEndCode1464810);
    operation.Release1464810();
}
