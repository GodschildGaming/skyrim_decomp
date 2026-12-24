// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the unit of its twin 0x31bab0 (skyrim_shared/world/BGSDefaultObjectManager); types, offsets and constants from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4f0a40 Owner4f0a40::Function4f0a40
// CI hash: 0x4f0a40 ?Function4f0a40@Owner4f0a40@@QEAAXXZ
// Adapted bodies: the compared body, from its twin 0x31bab0 (skyrim_shared/world/BGSDefaultObjectManager)
#include "Owner4f0a40.h"

#include <cstring>

// Empties every bucket.
void Owner4f0a40::Function4f0a40()
{
    std::memset(buckets, 0, sizeof(buckets));
}
