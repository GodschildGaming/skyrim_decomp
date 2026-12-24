// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x121570 Obj121570::Construct
// CI hash: 0x121570 ?Construct@Obj121570@@SAPEAV?$vector@PEAUElement121570@@V?$allocator@PEAUElement121570@@@std@@@std@@XZ
// Adapted bodies: none.
#include "Obj121570.h"

#include <new>

// Builds the empty vector in its fixed storage and returns its address.
std::vector<Element121570*>* Obj121570::Construct()
{
    return ::new (static_cast<void*>(&Global369adc8::unk)) std::vector<Element121570*>();
}
