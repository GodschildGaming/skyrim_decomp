// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Template from the compiler's standard headers; the source is our own instantiation.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1428e00 std::_Vb_iterator<>::operator+
// CI hash: 0x1428e00 ??H?$_Vb_iterator@U?$_Wrap_alloc@U?$StdBitAllocator1428e00@I@@@std@@@std@@QEBA?AV01@_J@Z
// Adapted bodies: none.
#include "StdBitAllocator1428e00.h"

// The position a number of bits further on.
template BitIterator1428e00 BitIterator1428e00::operator+(BitIterator1428e00::difference_type) const;
