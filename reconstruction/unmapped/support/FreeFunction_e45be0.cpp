// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe45be0 Functione45be0
// Adapted bodies: none.
#include "FreeFunction_e45be0.h"

// Measure the text if needed, grow the wide buffer and convert the requested characters.
void Functione45be0(Buffere45be0* buffer, Contexte45be0* context, const char* source, size_t count)
{
    if (count == size_t(-1))
        count = measure_e45be0(source, std::strlen(source));
    if (buffer->capacity < count) {
        size_t bytes = count * sizeof(wchar_t);
        if (!buffer->data) {
            auto heap = context->heap;
            buffer->data = heap->operations->requestMemory(heap, bytes, 0);
        } else {
            buffer->data = shared_e45be0->operations->resize(shared_e45be0, buffer->data, bytes);
        }
        buffer->capacity = count;
    }
    if (count)
        convert_e45be0(buffer->data, source, count);
    buffer->length = count;
}
