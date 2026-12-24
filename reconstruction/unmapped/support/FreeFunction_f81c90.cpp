// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf81c90 Functionf81c90
// Adapted bodies: none.
#include "FreeFunction_f81c90.h"

// Release the old array and take ownership of its replacement.
void Functionf81c90(Bufferf81c90* buffer, Elementf81c90* elements, unsigned size, unsigned capacity)
{
    delete[] buffer->elements;
    buffer->elements = elements;
    buffer->size = size;
    buffer->capacity = capacity;
}
