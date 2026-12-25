// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1eca50 TESModelLODList::Function1eca50
// CI hash: 0x1eca50 ?Function1eca50@TESModelLODList@@QEAAXXZ
// Adapted bodies: none
#include "TESModelLODList_1eca50.h"

// Deletes every entry of the list and empties the array.
void TESModelLODList::Function1eca50()
{
    AutoMemContext context(kModelLODContext);
    const std::uint32_t count = unk08.size;
    for (std::uint32_t i = 0; i < count; ++i) {
        delete static_cast<Obj1eca50**>(unk08.data)[i];
    }
    unk08.Clear();
}
