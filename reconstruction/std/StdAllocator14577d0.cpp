// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: written from the pinned image listing; an explicit instantiation of the compiler's standard header template, the same as this author's unit std/StdAllocator13d09b0.
// Adapted bodies: the compared instantiation, from its twin 0x13d09b0 (std/StdAllocator13d09b0).
// 0x14577d0 std::vector<Entry14575e0, StdAllocator14577d0<Entry14575e0>>::reserve
// CI hash: 0x14577d0 ?reserve@?$vector@UEntry14575e0@@U?$StdAllocator14577d0@UEntry14575e0@@@@@std@@QEAAX_K@Z
#include "StdAllocator14577d0.h"

// Makes room for a number of elements of 0x1F8 bytes; does nothing when there is room already.
template void std::vector<Entry14575e0, StdAllocator14577d0<Entry14575e0>>::reserve(std::size_t);
