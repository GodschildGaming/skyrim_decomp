// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12ff170 DoubleBuffer_12ff170<1>::Swap
// CI hash: 0x12ff170 ?Swap@?$DoubleBuffer_12ff170@$00@@QEAAXXZ
// 0x1348840 DoubleBuffer_12ff170<2>::Swap
// CI hash: 0x1348840 ?Swap@?$DoubleBuffer_12ff170@$01@@QEAAXXZ
// Adapted bodies: none.
#include "DoubleBuffer_12ff170.h"

// Makes the other buffer the one in use while both locks are held.
template <int Use>
void DoubleBuffer_12ff170<Use>::Swap()
{
    firstLock.Acquire();
    secondLock.Acquire();
    active ^= 1;
    secondLock.Release();
    firstLock.Release();
}

template class DoubleBuffer_12ff170<1>;
template class DoubleBuffer_12ff170<2>;
