// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1425f80 Delete_1425f80<1>
// CI hash: 0x1425f80 ??$Delete_1425f80@$00@@YAXPEAVHandleOwner_1425f80@@@Z
// 0x14260b0 Delete_1425f80<2>
// CI hash: 0x14260b0 ??$Delete_1425f80@$01@@YAXPEAVHandleOwner_1425f80@@@Z
// Adapted bodies: none.
#include "HandleOwner_1425f80.h"

// Gives memory back through the shared allocator pair, if both of its functions are set.
inline void FreeMemory_1425f80(void* a_memory)
{
    if (g_allocator3356368.acquire) {
        if (g_allocator3356368.release) {
            g_allocator3356368.release(a_memory);
        }
    }
}

// Destroys an object and frees its memory; null is allowed.
template <int Use>
void Delete_1425f80(HandleOwner_1425f80* a_object)
{
    if (a_object) {
        a_object->~HandleOwner_1425f80();
        FreeMemory_1425f80(a_object);
    }
}

template void Delete_1425f80<1>(HandleOwner_1425f80* a_object);
template void Delete_1425f80<2>(HandleOwner_1425f80* a_object);
