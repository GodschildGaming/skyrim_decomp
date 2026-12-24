// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the function is the compiler's own standard library template; the instantiation is ours, written as in this author's own unit for 0x11c950 (std/VectorElement11c980_11c950.h), in a pull request of ours that is still open.
// SPDX-License-Identifier: CC0-1.0
// 0x11c940 std::vector<VectorElement11c980>::operator[]
// CI hash: 0x11c940 ??A?$vector@UVectorElement11c980@@V?$allocator@UVectorElement11c980@@@std@@@std@@QEAAAEAUVectorElement11c980@@_K@Z
// Adapted bodies: the form of the instantiation in this author's own unit for 0x11c950 (std/VectorElement11c980_11c950.cpp), in a pull request of ours that is still open; another member here.
#include "VectorElement11c980_11c940.h"

// Returns the element at a position; guess: the version for a vector that is not const.
template VectorElement11c980& std::vector<VectorElement11c980>::operator[](std::size_t);
