// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcfcc60 Functioncfcc60
// Adapted bodies: none.
#include "FreeFunction_cfcc60.h"

// Allocate a terminated string or retain the empty buffer, then read the payload.
Stringcfcc60* Functioncfcc60(Stringcfcc60* result, Allocatorcfcc60* allocator, Readercfcc60* input, std::size_t length)
{
    result->allocator = allocator;
    Buffercfcc60* buffer;
    if (!length) {
// Retain the shared empty buffer atomically.
        _InterlockedExchangeAdd(&emptycfcc60.references, 1);
        buffer = &emptycfcc60;
    } else {
        buffer = allocator->methods->reservecfcc60(allocator, sizeof(Buffercfcc60) + length, nullptr);
        buffer->data[length] = 0;
        buffer->references = 1;
        buffer->length = length;
    }
    result->tagged = reinterpret_cast<std::uintptr_t>(buffer) | 2;

    buffer = reinterpret_cast<Buffercfcc60*>(result->tagged & ~std::uintptr_t(3));
    input->methods->read(input, buffer->data, length);
    return result;
}
