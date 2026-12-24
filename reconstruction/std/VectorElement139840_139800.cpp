// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the function is the compiler's own standard library template; the instantiation is ours. Stamped as a twin of 0x11c940 (std/VectorElement11c980_11c940.h, same change).
// SPDX-License-Identifier: CC0-1.0
// 0x139800 std::vector<VectorElement139840>::operator[]
// CI hash: 0x139800 ??A?$vector@UVectorElement139840@@V?$allocator@UVectorElement139840@@@std@@@std@@QEAAAEAUVectorElement139840@@_K@Z
// Adapted bodies: the compared instantiation, from its twin 0x11c940 (std/VectorElement11c980_11c940.cpp, same change).
#include "VectorElement139840_139800.h"

// Returns the element at a position; guess: the version for a vector that is not const.
template VectorElement139840& std::vector<VectorElement139840>::operator[](std::size_t);
