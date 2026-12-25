// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xec9540 ScrapBlocks_ec9540::~ScrapBlocks_ec9540
// CI hash: 0xec9540 ??1ScrapBlocks_ec9540@@QEAA@XZ
// Adapted bodies: none.
#include "ScrapBlocks_ec9540.h"

// Gives the optional second block back to the heap, then the first one.
ScrapBlocks_ec9540::~ScrapBlocks_ec9540()
{
    if (secondBlock) {
        heap->Deallocatecdfc60(secondBlock);
    }
    heap->Deallocatecdfc60(firstBlock);
}
