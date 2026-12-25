// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xfed130 Functionfed130
// Adapted bodies: none.
#include "FreeFunction_fed130.h"

// Grow the pointer array when full and append the supplied value.
void Functionfed130(Array_fed130* array, void* const* value)
{
    if (array->size == array->capacity) {
        unsigned capacity = array->capacity ? 2 * array->capacity : 1;
        if (capacity != array->capacity) {
            void** data;
            if (capacity) {
                data = Allocate_fed130(capacity * sizeof(void*));
                for (unsigned i = 0; i < array->size; ++i) {
                    data[i] = array->data[i];
                }
            } else {
                data = nullptr;
            }
            Release_fed130(array->data);
            array->data = data;
            array->capacity = capacity;
        }
    }
    array->data[array->size] = *value;
    ++array->size;
}
