// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xdd3080 Functiondd3080
// Adapted bodies: none.
#include "FreeFunction_dd3080.h"

#include <new>

// Creates a derived object from the global pool, registers it on a_context, and drops the local reference.
void Functiondd3080(ContextDd3080* a_context)
{
    // NOTE: original function does not check a_context, g_heapPoolDd3080, or a_context->owner30 for null.
    void* mem = g_heapPoolDd3080->AcquireBlock(0x68u, 0u);
    DerivedObjDd3080* obj = (mem != nullptr) ? ::new (mem) DerivedObjDd3080(a_context->owner30) : nullptr;

    RegisterObjDd3080(a_context->target08, obj);
    if (obj != nullptr) {
        std::uint32_t count = obj->refCount10;
        if ((count & 0x3FFFFFFu) != 0u) {
            obj->refCount10 = count - 1u;
            ReleaseObjDd3080(obj);
        }
    }
}
