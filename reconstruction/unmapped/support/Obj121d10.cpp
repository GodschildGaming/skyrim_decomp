// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x121d10 Obj121d10::Construct
// CI hash: 0x121d10 ?Construct@Obj121d10@@SAPEAV?$vector@PEAUElement121570@@V?$allocator@PEAUElement121570@@@std@@@std@@XZ
// Adapted bodies: the compared body, from its twin 0x121570 (same change).
#include "Obj121d10.h"

#include <new>

// Builds the empty vector in its fixed storage and returns its address.
std::vector<Element121570*>* Obj121d10::Construct()
{
    return ::new (static_cast<void*>(&Global369adc8::unk)) std::vector<Element121570*>();
}
