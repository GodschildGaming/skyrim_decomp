// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the function is the compiler's own standard library template; the instantiation is ours. Stamped as a twin of 0x11c940 (std/VectorElement11c980_11c940.h, same change).
// SPDX-License-Identifier: CC0-1.0
// 0x1399d0 std::vector<Element13c6e0>::operator[]
// CI hash: 0x1399d0 ??A?$vector@UElement13c6e0@@V?$allocator@UElement13c6e0@@@std@@@std@@QEAAAEAUElement13c6e0@@_K@Z
// Adapted bodies: the compared instantiation, from its twin 0x11c940 (std/VectorElement11c980_11c940.cpp, same change).
#include "Element13c6e0_1399d0.h"

// Returns the element at a position; guess: the version for a vector that is not const.
template Element13c6e0& std::vector<Element13c6e0>::operator[](std::size_t);
