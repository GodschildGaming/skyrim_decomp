// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3e6530 Function3e6530
// Adapted bodies: none
#include "FreeFunction_3e6530.h"

// Returns offset 0x30 within the indexed bucket item, or nullptr if any link is null or out of bounds.
void* Function3e6530(const Obj3e6530* a_obj, std::int32_t a_bucket, std::uint32_t a_index)
{
    void* result = nullptr;
    const Bucket3e6530* bucket = a_obj->buckets4A8[a_bucket];
    if (bucket != nullptr && bucket->vecC0 != nullptr && a_index < bucket->vecC0->count10) {
        Item3e6530* item = bucket->vecC0->items00[a_index];
        result = item != nullptr ? item->data30 : nullptr;
    }
    return result;
}
