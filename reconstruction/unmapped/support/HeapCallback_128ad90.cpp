// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x128ad90 HeapCallback_128ad90::Make
// CI hash: 0x128ad90 ?Make@HeapCallback_128ad90@@SA?AV?$UniquePtr@VHeapCallback_128ad90@@@bnet@@AEAUArguments128ad90@@@Z
// Adapted bodies: none.
#include "HeapCallback_128ad90.h"

// Makes an object on the heap and pairs it with the function that deletes it.
bnet::UniquePtr<HeapCallback_128ad90> HeapCallback_128ad90::Make(Arguments128ad90& a_arguments)
{
    void* memory = gGlobalAllocFn(sizeof(HeapCallback_128ad90));
    return bnet::UniquePtr<HeapCallback_128ad90>(new (memory) HeapCallback_128ad90(a_arguments), Delete128ae50);
}
