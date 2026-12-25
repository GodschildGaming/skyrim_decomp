// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0x15e3a50 (reconstruction/unmapped/support/FreeFunction_15e3a50.cpp); checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1277b0 Owner1277b0::IsInStateTwo
// CI hash: 0x1277b0 ?IsInStateTwo@Owner1277b0@@QEAA_N_K@Z
// Adapted bodies: the compared body, from its twin 0x15e3a50 (reconstruction/unmapped/support/FreeFunction_15e3a50.cpp)
#include "Owner1277b0.h"

// True when the tree has an entry for the key and that entry is in state two.
bool Owner1277b0::IsInStateTwo(std::uint64_t a_key)
{
    auto found = g_tree_15e3a50->find(a_key);
    if (found != g_tree_15e3a50->end()) {
        return found->second->state == 2;
    }
    return false;
}
