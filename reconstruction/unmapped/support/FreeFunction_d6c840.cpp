// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd6c840 Functiond6c840
// Adapted bodies: none.
#include "FreeFunction_d6c840.h"

// Inserts a_count null entries at a_index in a_self's pointer array after resizing it.
void Functiond6c840(Owner_d6c840* a_self, std::int32_t a_index, std::int32_t a_count)
{
    std::int32_t oldSize = a_self->array70.size08;
    ResizeArray_d6c840(&a_self->array70, oldSize + a_count);

    if (oldSize != 0) {
        std::int32_t stop = a_index + a_count;
        for (std::int32_t i = a_self->array70.size08 - 1; i >= stop; --i) {
            a_self->array70.data00[i] = a_self->array70.data00[i - a_count];
        }
    }

    for (std::int32_t i = 0; i < a_count; ++i) {
        a_self->array70.data00[a_index + i] = nullptr;
    }
}
