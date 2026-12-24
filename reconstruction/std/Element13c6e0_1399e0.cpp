// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the function is the compiler's own standard library template; the instantiation is ours. Stamped as a twin of 0x11c950 (std/VectorElement11c980_11c950.h, same change).
// SPDX-License-Identifier: CC0-1.0
// 0x1399e0 std::vector<Element13c6e0>::size
// CI hash: 0x1399e0 ?size@?$vector@UElement13c6e0@@V?$allocator@UElement13c6e0@@@std@@@std@@QEBA_KXZ
// Adapted bodies: the compared instantiation, from its twin 0x11c950 (std/VectorElement11c980_11c950.cpp, same change).
#include "Element13c6e0_1399e0.h"

// Returns the number of elements.
// noexcept: the standard header declares the member that way, and the instantiation has to repeat it.
template std::size_t std::vector<Element13c6e0>::size() const noexcept;
