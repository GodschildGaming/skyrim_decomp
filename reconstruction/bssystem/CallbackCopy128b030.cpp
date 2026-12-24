// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x128b030 CallbackCopy128b030::Clone
// CI hash: 0x128b030 ?Clone@CallbackCopy128b030@@QEBAPEAV1@XZ
// 0x1302c50 CallbackCopy1302c50::Clone
// CI hash: 0x1302c50 ?Clone@CallbackCopy1302c50@@QEBAPEAV1@XZ
// 0x131a5b0 CallbackCopy131a5b0::Clone
// CI hash: 0x131a5b0 ?Clone@CallbackCopy131a5b0@@QEBAPEAV1@XZ
// 0x131a5f0 CallbackCopy131a5f0::Clone
// CI hash: 0x131a5f0 ?Clone@CallbackCopy131a5f0@@QEBAPEAV1@XZ
// 0x131a630 CallbackCopy131a630::Clone
// CI hash: 0x131a630 ?Clone@CallbackCopy131a630@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "CallbackCopy128b030.h"

// Copies the callback into a block from the library's own allocator.
CallbackCopy128b030* CallbackCopy128b030::Clone() const
{
    return new (g_memoryHooks3356368.acquire(sizeof(CallbackCopy128b030))) CallbackCopy128b030(*this);
}

// Copies the callback into a block from the library's own allocator.
CallbackCopy1302c50* CallbackCopy1302c50::Clone() const
{
    return new (g_memoryHooks3356368.acquire(sizeof(CallbackCopy1302c50))) CallbackCopy1302c50(*this);
}

// Copies the callback into a block from the library's own allocator.
CallbackCopy131a5b0* CallbackCopy131a5b0::Clone() const
{
    return new (g_memoryHooks3356368.acquire(sizeof(CallbackCopy131a5b0))) CallbackCopy131a5b0(*this);
}

// Copies the callback into a block from the library's own allocator.
CallbackCopy131a5f0* CallbackCopy131a5f0::Clone() const
{
    return new (g_memoryHooks3356368.acquire(sizeof(CallbackCopy131a5f0))) CallbackCopy131a5f0(*this);
}

// Copies the callback into a block from the library's own allocator.
CallbackCopy131a630* CallbackCopy131a630::Clone() const
{
    return new (g_memoryHooks3356368.acquire(sizeof(CallbackCopy131a630))) CallbackCopy131a630(*this);
}
