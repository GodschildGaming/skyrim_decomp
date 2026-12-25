// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1471110 OwnedBlock_1471110::Release
// CI hash: 0x1471110 ?Release@OwnedBlock_1471110@@QEAAXXZ
// Adapted bodies: none.
#include "OwnedBlock_1471110.h"

// Gives the block back to where it came from.
void OwnedBlock_1471110::Release()
{
    if (fromHeap) {
        heap->Free(block);
        fromHeap = false;
    } else if (block && gGlobalAllocFn && gGlobalFreeFn) {
        gGlobalFreeFn(block);
    }
}
