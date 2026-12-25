// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1425fe0 PooledRecord_1425fe0<1>::Destroy
// CI hash: 0x1425fe0 ?Destroy@?$PooledRecord_1425fe0@$00@@SAXPEAV1@@Z
// 0x1426110 PooledRecord_1425fe0<2>::Destroy
// CI hash: 0x1426110 ?Destroy@?$PooledRecord_1425fe0@$01@@SAXPEAV1@@Z
// Adapted bodies: none.
#include "PooledRecord_1425fe0.h"

// Destroys the record, when there is one, and gives its memory back.
template <int Use>
void PooledRecord_1425fe0<Use>::Destroy(PooledRecord_1425fe0* a_record)
{
    if (a_record) {
        a_record->~PooledRecord_1425fe0();
        if (g_allocator3356368.acquire && g_allocator3356368.release) {
            g_allocator3356368.release(a_record);
        }
    }
}

template void PooledRecord_1425fe0<1>::Destroy(PooledRecord_1425fe0*);
template void PooledRecord_1425fe0<2>::Destroy(PooledRecord_1425fe0*);
