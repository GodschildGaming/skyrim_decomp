// Source exposure: mixed (the pinned image listing; unmapped/support/Global3356368.h for the allocation hook).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the merged twin 0x131ee10 (unmapped/support/Owner131ee10_131ee10): names replaced, and the parameters and values that differ set from the pinned image listing.
// 0x131e110 Owner131e110::Function131e110
// Adapted bodies: Owner131e110::Function131e110 from reconstruction/unmapped/support/Owner131ee10_131ee10.cpp
#include "Owner131e110_131e110.h"

namespace
{
    // Size in bytes of the object that is allocated.
    constexpr std::size_t kObjectSize = 0x1b8;
}

// Allocates memory for a new object and hands it to the constructor with a copy of the owner's shared reference, the second
// parameter, the value the third one points at, the second base of the object the fourth one points at, and the last two
// parameters. Returns what the constructor returns.
void* Owner131e110::Function131e110(void* a_second, void* const* a_third, Derived131e110* const* a_object, void* a_fifth, void* a_sixth)
{
    void* memory = Global3356368::unk(kObjectSize);
    return Callee13c8ea0(memory, ref, a_second, *a_third, *a_object, a_fifth, a_sixth);
}
