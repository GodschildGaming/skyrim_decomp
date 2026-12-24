// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the function is the compiler's own standard library template; the instantiation is ours. Stamped as a twin of 0x11c950 (std/VectorElement11c980_11c950.h, same change).
// SPDX-License-Identifier: CC0-1.0
// 0x11d530 std::vector<VectorElement11cb40>::capacity
// CI hash: 0x11d530 ?capacity@?$vector@UVectorElement11cb40@@V?$allocator@UVectorElement11cb40@@@std@@@std@@QEBA_KXZ
// Adapted bodies: the compared instantiation, from its twin 0x11c950 (std/VectorElement11c980_11c950.cpp, same change).
#include "VectorElement11cb40_11d530.h"

// Returns the number of elements the storage has room for.
// noexcept: the standard header declares the member that way, and the instantiation has to repeat it.
template std::size_t std::vector<VectorElement11cb40>::capacity() const noexcept;
