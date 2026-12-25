// Source exposure: mixed (the pinned image listing; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xf1a9c0 Functionf1a9c0
// CI hash: 0xf1a9c0 ?Functionf1a9c0@@YA_KXZ
// Adapted bodies: none
#include "FreeFunction_f1a9c0.h"

// Returns the size of the longest list in the global table.
std::size_t Functionf1a9c0()
{
    g_table331dbe8->lock.Lock();
    std::size_t         longest = 0;
    const Bucketf1a9c0* bucket = g_table331dbe8->buckets;
    std::size_t         remaining = kBucketCountf1a9c0;
    do
    {
        if (longest < bucket->GetSize())
        {
            longest = bucket->GetSize();
        }
        ++bucket;
    } while (--remaining != 0);
    g_table331dbe8->lock.Unlock();
    return longest;
}
