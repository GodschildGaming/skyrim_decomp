// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x640400 Function640400
// Adapted bodies: none
#include "FreeFunction_640400.h"

// Decrements the indexed entry's reference count and unregisters, deletes, and compacts it when it reaches zero.
void Function640400(Array_640400* array, std::uint32_t index)
{
    if (index >= array->size10) {
        return;
    }

    --array->data00[index].refCount08;
    if (array->data00[index].refCount08 == 0U) {
        UnregisterItem_640400(gManager_640400, array->data00[index].item00);
        delete array->data00[index].item00;
        array->data00[index].item00 = nullptr;

        std::uint32_t size = array->size10;
        std::uint32_t remaining = size - index - 1U;
        std::uint32_t moveCount = remaining < 1U ? remaining : 1U;
        MoveElements_640400(&array->size10, array->data00, index, size - moveCount, moveCount, sizeof(Entry_640400));
        --array->size10;
    }
}
