// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the function is the compiler's own standard library template; the instantiation is ours.
// SPDX-License-Identifier: CC0-1.0
// 0x11c950 std::vector<VectorElement11c980>::size
// CI hash: 0x11c950 ?size@?$vector@UVectorElement11c980@@V?$allocator@UVectorElement11c980@@@std@@@std@@QEBA_KXZ
// Adapted bodies: none.
#include "VectorElement11c980_11c950.h"

// Returns the number of elements.
// noexcept: the standard header declares the member that way, and the instantiation has to repeat it.
template std::size_t std::vector<VectorElement11c980>::size() const noexcept;
