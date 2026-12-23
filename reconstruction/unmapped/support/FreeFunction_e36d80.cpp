// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe36d80 Functione36d80
// Adapted bodies: none.
#include "FreeFunction_e36d80.h"

// Convert the input into a temporary wide buffer and release it after submission.
bool Functione36d80(void* receiver, const char* source, std::size_t length)
{
    auto buffer = g_heap_e36d80->methods->reserve(g_heap_e36d80, (length + 1) * sizeof(wchar_t), 0);
    auto count = Convert_e36d80(buffer, source, length);
    bool result = Submit_e36d80(receiver, buffer, count);
    g_heap_e36d80->methods->release(g_heap_e36d80, buffer);
    return result;
}
