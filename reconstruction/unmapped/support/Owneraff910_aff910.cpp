// Source exposure: mixed (the pinned image listing; through hkArray.h, CommonLibSSE-NG declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xaff910 Owneraff910::Functionaff910
// CI hash: 0xaff910 ?Functionaff910@Owneraff910@@QEAAXXZ
// Adapted bodies: none.
#include "Owneraff910_aff910.h"

// guess: releases the name of each entry, from the last to the first, then sets unk20 to kNone (-1)
// and the size of the array to 0.
void Owneraff910::Functionaff910()
{
    Elementaff910* const data = entries._data;
    for (std::int32_t i = entries._size - 1; i >= 0; --i) {
        Functionaa77d0(&data[i].name);
    }
    unk20 = kNone;
    entries._size = 0;
}
