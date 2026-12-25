// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x117c590 Owner117c590::Function117c590
// CI hash: 0x117c590 ?Function117c590@Owner117c590@@QEAA_N_K@Z
#include "Owner117c590.h"

// Checks that the page has nothing.
bool Owner117c590::Function117c590(std::uint64_t a_index)
{
    const Guard117c430 guard(unk888);
    return Get(a_index)->Unk_0C() == nullptr;
}
