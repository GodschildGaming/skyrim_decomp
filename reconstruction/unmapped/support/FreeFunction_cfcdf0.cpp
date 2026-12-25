// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcfcdf0 Functioncfcdf0
// Adapted bodies: none.
#include "FreeFunction_cfcdf0.h"

// Build a tagged string from the input or share the empty string block.
Stringcfcdf0* Functioncfcdf0(Stringcfcdf0* result, Heapcfcdf0* heap, const char* source)
{
    const auto length = source ? std::strlen(source) : 0;
    result->heap = heap;
    Blockcfcdf0* block;
    if (!length) {
// Retain the shared empty string atomically.
        _InterlockedExchangeAdd(&emptycfcdf0.refs, 1);
        block = &emptycfcdf0;
    } else {
        block = heap->methods->request(heap, sizeof(Blockcfcdf0) + length, 0);
        block->text[length] = '\0';
        block->refs = 1;
        block->size = length;
    }
// NOTE: Empty input may be null and contributes no bytes.
    copycfcdf0(block->text, source, length);
    result->tagged = reinterpret_cast<std::uintptr_t>(block) | 2;
    return result;
}
