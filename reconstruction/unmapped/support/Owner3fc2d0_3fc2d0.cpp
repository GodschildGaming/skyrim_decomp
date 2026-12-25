// Source exposure: mixed (the pinned image listing; community headers and sibling sources through gamebryo/nimain/NiPointer.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3fc2d0 Owner3fc2d0::Clear
// CI hash: 0x3fc2d0 ?Clear@Owner3fc2d0@@QEAAXXZ
// Adapted bodies: none
#include "Owner3fc2d0_3fc2d0.h"

// Destroys every record in place and keeps the storage.
void Owner3fc2d0::Clear()
{
    Record3fc2d0* record = records;
    if (record) {
        const std::uint32_t used = count;
        for (std::uint32_t i = 0; i < used; ++i) {
            record->~Record3fc2d0();
            ++record;
        }
        count = 0;
    }
}
