// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x121ce0 Obj121ce0::Construct
// CI hash: 0x121ce0 ?Construct@Obj121ce0@@SAPEAV?$vector@PEAUElement121570@@V?$allocator@PEAUElement121570@@@std@@@std@@XZ
// Adapted bodies: the compared body, from its twin 0x121570 (same change).
#include "Obj121ce0.h"

#include <new>

// Builds the empty vector in its fixed storage and returns its address.
std::vector<Element121570*>* Obj121ce0::Construct()
{
    return ::new (static_cast<void*>(&Global369adc8::unk)) std::vector<Element121570*>();
}
