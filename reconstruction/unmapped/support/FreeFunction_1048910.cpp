// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from its matched twin 0x10488e0 (reconstruction/unmapped/wrappers/FreeFunction_10488e0.cpp); offsets and values from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1048910 Function1048910
// CI hash: 0x1048910 ?Function1048910@@YAPEAEPEBUHost10488e0@@@Z
// Adapted bodies: the compared body, from its twin 0x10488e0 (reconstruction/unmapped/wrappers/FreeFunction_10488e0.cpp).
#include "FreeFunction_1048910.h"

// Returns the address of the inner object moved by its signed byte offset when its tag is 2, or null otherwise.
std::uint8_t* Function1048910(const Host10488e0* a_host)
{
    Inner10488e0* inner = a_host->inner80;
    if (inner && inner->tag28 == 2u) {
        return reinterpret_cast<std::uint8_t*>(inner) + inner->delta20;
    }
    return nullptr;
}
