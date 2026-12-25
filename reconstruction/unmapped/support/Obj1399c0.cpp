// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1399c0 Obj1399c0::Function1399c0
// CI hash: 0x1399c0 ?Function1399c0@Obj1399c0@@QEBA?AUIterator1399c0@@_K@Z
// Adapted bodies: none.
#include "Obj1399c0.h"

// Returns the position of one entry.
Iterator1399c0 Obj1399c0::Function1399c0(std::uint64_t a_index) const
{
    return Iterator1399c0(unk00 + a_index);
}
