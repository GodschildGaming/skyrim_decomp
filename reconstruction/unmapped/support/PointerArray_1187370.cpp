// Source exposure: mixed (the pinned image listing; through Owner1187470_1187470.h, CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x1187370 PointerArray_1187370<1>::~PointerArray_1187370
// CI hash: 0x1187370 ??1?$PointerArray_1187370@$00@@QEAA@XZ
// 0x11873f0 PointerArray_1187370<2>::~PointerArray_1187370
// CI hash: 0x11873f0 ??1?$PointerArray_1187370@$01@@QEAA@XZ
// Adapted bodies: none.
#include "PointerArray_1187370.h"

// Destroys the elements from the last to the first, then returns the storage to the global heap.
template <int Use>
PointerArray_1187370<Use>::~PointerArray_1187370()
{
    ElementPtr1187470* last = data + (count - 1);
    for (std::uint64_t remaining = count; remaining != 0; --remaining) {
        last->~ElementPtr1187470();
        --last;
    }
    g_globalHeap3275ae0->Free(data);
}

template class PointerArray_1187370<1>;
template class PointerArray_1187370<2>;
