// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14a04d0 Obj14a04d0::Function14a04d0
// CI hash: 0x14a04d0 ?Function14a04d0@Obj14a04d0@@SAIPEAXI@Z
// Adapted bodies: none.
#include "Obj14a04d0.h"

// Returns the size of a number of 16-byte records and four more; the first argument is not used.
std::uint32_t Obj14a04d0::Function14a04d0(void* a_unused, std::uint32_t a_count)
{
    return (a_count + 4) * 0x10;
}
