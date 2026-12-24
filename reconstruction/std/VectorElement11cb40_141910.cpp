// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the function is the compiler's own standard library template; the instantiation is ours. Stamped as a twin of 0x13ae90 (std/Element13c6e0_13ae90.h, same change).
// SPDX-License-Identifier: CC0-1.0
// 0x141910 std::vector<VectorElement11cb40>::iterator::operator+=
// CI hash: 0x141910 ??Y?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UVectorElement11cb40@@@std@@@std@@@std@@QEAAAEAV01@_J@Z
// Adapted bodies: the compared instantiation, from its twin 0x13ae90 (std/Element13c6e0_13ae90.cpp, same change).
#include "VectorElement11cb40_141910.h"

// Moves the iterator by a number of elements. The image holds this function twice for the size;
// guess: this one belongs to iterator, the other one to const_iterator.
template std::vector<VectorElement11cb40>::iterator& std::vector<VectorElement11cb40>::iterator::operator+=(std::ptrdiff_t);
