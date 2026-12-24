// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcf8a30 Functioncf8a30
// CI hash: 0xcf8a30 ?Functioncf8a30@@YAPEAXPEAUValuecf8a30@@PEAX1@Z
// Adapted bodies: none.
#include "FreeFunction_cf8a30.h"

// Format the direct value or append its converted text and release the temporary reference.
void* Functioncf8a30(Valuecf8a30* value, void* output, void* context)
{
    if ((value->flags & 0x8F) != 5) {
        std::uintptr_t temporary;
        auto* result = Convertcf8a30(value, &temporary);
        constexpr std::uintptr_t mask = ~std::uintptr_t{3};
        Appendcf8a30(output, reinterpret_cast<Textcf8a30*>(*result & mask)->text, context);
        auto* buffer = reinterpret_cast<Textcf8a30*>(temporary & mask);
// Release the shared buffer only on the last reference.
        if (_InterlockedExchangeAdd(&buffer->refs, -1) == 1)
            g_heapcf8a30->dispatch->release(g_heapcf8a30, buffer);
    } else {
        Formatcf8a30(output, context, value->data);
    }
    return output;
}
