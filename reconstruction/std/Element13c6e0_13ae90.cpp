// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the function is the compiler's own standard library template; the instantiation is ours, written as in this author's own unit for 0x11c950 (std/VectorElement11c980_11c950.h), in a pull request of ours that is still open.
// SPDX-License-Identifier: CC0-1.0
// 0x13ae90 std::vector<Element13c6e0>::const_iterator::operator+=
// CI hash: 0x13ae90 ??Y?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UElement13c6e0@@@std@@@std@@@std@@QEAAAEAV01@_J@Z
// Adapted bodies: the form of the instantiation in this author's own unit for 0x11c950 (std/VectorElement11c980_11c950.cpp), in a pull request of ours that is still open; another member here.
#include "Element13c6e0_13ae90.h"

// Moves the iterator by a number of elements. The image holds this function twice for the size;
// guess: this one belongs to const_iterator, the other one to iterator.
template std::vector<Element13c6e0>::const_iterator& std::vector<Element13c6e0>::const_iterator::operator+=(std::ptrdiff_t);
