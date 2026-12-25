// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xeb0ad0 Functioneb0ad0
// CI hash: 0xeb0ad0 ?Functioneb0ad0@@YAPEAUBucket_eb0ad0@@PEAU1@@Z
// Adapted bodies: none.
#include "FreeFunction_eb0ad0.h"

// Initialize the bucket array with one-based indices and capped inverse weights.
Bucket_eb0ad0* Functioneb0ad0(Bucket_eb0ad0* buckets)
{
    constructArray_eb0ad0(buckets, sizeof(Bucket_eb0ad0), 256, construct_eb0ad0, destroy_eb0ad0);
    for (std::size_t i = 1; i <= 256; ++i) {
        auto& bucket = buckets[i - 1];
        bucket.second = nullptr;
        bucket.third = nullptr;
        bucket.first = nullptr;
        bucket.fourth = nullptr;
        bucket.index = i;
        const auto weight = 25600 / i;
        bucket.weight = static_cast<unsigned char>(weight > 255 ? 255 : weight ? weight : 8 * i);
    }
    return buckets;
}
