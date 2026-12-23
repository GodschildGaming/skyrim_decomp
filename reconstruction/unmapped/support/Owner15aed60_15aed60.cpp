// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x15aed60 Owner15aed60::Function15aed60
// Adapted bodies: none.
// CI hash: 0x15aed60 ?Function15aed60@Owner15aed60@@SAHPEBDPEADH@Z
#include "Owner15aed60_15aed60.h"

// guess: compresses the source block into the destination with the default acceleration, giving the callee the worst-case compressed size as the destination capacity, or zero when the input is too large.
int Owner15aed60::Function15aed60(const char* a_source, char* a_destination, int a_sourceSize)
{
    int capacity = static_cast<std::uint32_t>(a_sourceSize) > kMaxInputSize15aed60 ? 0 : a_sourceSize + (a_sourceSize / 255) + 16;
    return Callee15af580(a_source, a_destination, a_sourceSize, capacity, kDefaultAcceleration15aed60);
}
