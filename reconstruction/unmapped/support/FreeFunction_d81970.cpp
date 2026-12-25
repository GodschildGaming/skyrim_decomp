// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd81970 Functiond81970
// Adapted bodies: none
#include "FreeFunction_d81970.h"

// Invokes Helper_d07fb0 on each non-null handle in reverse order across the range.
static inline void DestroyRange_d81970(Handle_d81970* data, std::size_t count)
{
    Handle_d81970* cur = data + count - 1;
    for (std::size_t i = 0; i < count; ++i, --cur) {
        if (cur->ptr != nullptr) {
            Helper_d07fb0(cur->ptr);
        }
    }
}

// Updates array size and capacity without initializing newly appended slots, tearing down removed slots on shrink.
static inline void ResizeNoConstruct_d81970(Array_d81970* self, std::size_t newSize)
{
    std::size_t oldSize = self->size;
    if (newSize < oldSize) {
        DestroyRange_d81970(self->data + newSize, oldSize - newSize);
        if (newSize < (self->capacity >> 1)) {
            Reserve_d82030(self, self, newSize);
        }
    } else if (newSize >= self->capacity) {
        Reserve_d82030(self, self, newSize + (newSize >> 2));
    }
    self->size = newSize;
}

// Appends a handle copy to the array, invoking Helper_d077d0 when the source pointer is non-null.
void Functiond81970(Array_d81970* self, const Handle_d81970* value)
{
    ResizeNoConstruct_d81970(self, self->size + 1);
    Handle_d81970* slot = &self->data[self->size - 1];
    if (value->ptr != nullptr) {
        Helper_d077d0(value->ptr);
    }
    slot->ptr = value->ptr;
}
