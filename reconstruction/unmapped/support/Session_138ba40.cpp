// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x138ba40 Delete_138ba40<1>
// CI hash: 0x138ba40 ??$Delete_138ba40@$00@@YAXPEAVSession_138ba40@@@Z
// 0x138bf50 Delete_138ba40<2>
// CI hash: 0x138bf50 ??$Delete_138ba40@$01@@YAXPEAVSession_138ba40@@@Z
// Adapted bodies: none.
#include "Session_138ba40.h"

// Gives memory back through the shared allocator pair, if both of its functions are set.
inline void FreeMemory_138ba40(void* a_memory)
{
    if (g_allocator3356368.acquire) {
        if (g_allocator3356368.release) {
            g_allocator3356368.release(a_memory);
        }
    }
}

// Destroys an object and frees its memory; null is allowed.
template <int Use>
void Delete_138ba40(Session_138ba40* a_object)
{
    if (a_object) {
        a_object->~Session_138ba40();
        FreeMemory_138ba40(a_object);
    }
}

template void Delete_138ba40<1>(Session_138ba40* a_object);
template void Delete_138ba40<2>(Session_138ba40* a_object);
