// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd0a300 Functiond0a300
// Adapted bodies: none.
#include "FreeFunction_d0a300.h"

// Forward the text and its length, then release the temporary reference.
void* Functiond0a300(void* sink, const char* source)
{
    std::uintptr_t handle;
    Initd0a300(&handle);
    Loadd0a300(&handle, source);
    auto* block = reinterpret_cast<Blockd0a300*>(handle & ~std::uintptr_t{3});
    void* result = Consumed0a300(sink, block->text, block->lengthFlags & 0x7FFFFFFFFFFFFFFFull);
    block = reinterpret_cast<Blockd0a300*>(handle & ~std::uintptr_t{3});
// Drop the shared reference atomically before testing for the last owner.
    if (_InterlockedExchangeAdd(&block->refs, -1) == 1) {
        heapd0a300->table->release(heapd0a300, block);
    }
    return result;
}
