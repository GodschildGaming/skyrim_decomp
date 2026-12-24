// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the function is the compiler's own standard library template; the instantiation is ours. Stamped as a twin of 0x11c950 (std/VectorElement11c980_11c950.h, same change).
// SPDX-License-Identifier: CC0-1.0
// 0x13b3b0 std::vector<VectorElement139840>::capacity
// CI hash: 0x13b3b0 ?capacity@?$vector@UVectorElement139840@@V?$allocator@UVectorElement139840@@@std@@@std@@QEBA_KXZ
// Adapted bodies: the compared instantiation, from its twin 0x11c950 (std/VectorElement11c980_11c950.cpp, same change).
#include "VectorElement139840_13b3b0.h"

// Returns the number of elements the storage has room for.
// noexcept: the standard header declares the member that way, and the instantiation has to repeat it.
template std::size_t std::vector<VectorElement139840>::capacity() const noexcept;
