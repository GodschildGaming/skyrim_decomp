// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1348ec0 Function1348ec0
// Adapted bodies: none.
#include "FreeFunction_1348ec0.h"

// Destroy and free any existing element array on self, then allocate newCount elements (or clear elements when newCount is 0) and update count.
void Function1348ec0(Holder_1348ec0* self, std::uint64_t newCount)
{
    Element_1348ec0* oldElements = self->elements;
    if (oldElements != nullptr) {
        std::uint64_t oldCount = self->count;
        for (std::uint64_t i = 0; i < oldCount; ++i) {
            Element_1348ec0* elem = &oldElements[i];
            // NOTE: original checks each element pointer for null before destroying it.
            if (elem != nullptr) {
                DestroyElement_1348ec0(elem);
            }
        }
        if (gAllocator_1348ec0 != nullptr && gFree_1348ec0 != nullptr) {
            gFree_1348ec0(oldElements);
        }
    }

    if (newCount != 0) {
        self->elements = AllocateElements_1348ec0(self, newCount);
    } else {
        self->elements = nullptr;
    }
    self->count = newCount;
}
