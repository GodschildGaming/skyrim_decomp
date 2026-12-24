// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the unit of its twin 0xe12c00 (bsinput/BSWin32KeyboardDevice); types, offsets and constants from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8e3a10 Owner8e3a10::Function8e3a10
// CI hash: 0x8e3a10 ?Function8e3a10@Owner8e3a10@@QEAAXXZ
// Adapted bodies: the compared body, from its twin 0xe12c00 (bsinput/BSWin32KeyboardDevice)
#include "Owner8e3a10.h"

#include <cstring>

// Empties every bucket.
void Owner8e3a10::Function8e3a10()
{
    std::memset(buckets, 0, sizeof(buckets));
}
