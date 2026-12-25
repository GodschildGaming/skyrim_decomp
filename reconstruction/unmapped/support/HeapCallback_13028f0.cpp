// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x13028f0 HeapCallback_13028f0::Make
// CI hash: 0x13028f0 ?Make@HeapCallback_13028f0@@SA?AV?$UniquePtr@VHeapCallback_13028f0@@@bnet@@AEAUArguments13028f0@@@Z
// Adapted bodies: none.
#include "HeapCallback_13028f0.h"

// Makes an object on the heap and pairs it with the function that deletes it.
bnet::UniquePtr<HeapCallback_13028f0> HeapCallback_13028f0::Make(Arguments13028f0& a_arguments)
{
    void* memory = gGlobalAllocFn(sizeof(HeapCallback_13028f0));
    return bnet::UniquePtr<HeapCallback_13028f0>(new (memory) HeapCallback_13028f0(a_arguments), Delete13029b0);
}
