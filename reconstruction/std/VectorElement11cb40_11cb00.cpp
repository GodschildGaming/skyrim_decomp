// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the function is the compiler's own standard library template; the instantiation is ours. Stamped as a twin of 0x11c940 (std/VectorElement11c980_11c940.h, same change).
// SPDX-License-Identifier: CC0-1.0
// 0x11cb00 std::vector<VectorElement11cb40>::operator[]
// CI hash: 0x11cb00 ??A?$vector@UVectorElement11cb40@@V?$allocator@UVectorElement11cb40@@@std@@@std@@QEAAAEAUVectorElement11cb40@@_K@Z
// Adapted bodies: the compared instantiation, from its twin 0x11c940 (std/VectorElement11c980_11c940.cpp, same change).
#include "VectorElement11cb40_11cb00.h"

// Returns the element at a position; guess: the version for a vector that is not const.
template VectorElement11cb40& std::vector<VectorElement11cb40>::operator[](std::size_t);
