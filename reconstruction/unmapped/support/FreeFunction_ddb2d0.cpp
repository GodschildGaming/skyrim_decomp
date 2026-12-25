// 0xddb2d0 Functionddb2d0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_ddb2d0.h"

/// Replace or release obj->rect118 using g_heap_ddb2d0, update obj->flags96 bit 0,
/// mark parent->flags25E0 bit 0x400, and call onChanged if rect presence changed.
void Functionddb2d0(CharObj_ddb2d0* obj, const Rect16_ddb2d0* rect)
{
    // NOTE: original function does not check obj, obj->vtable, or g_heap_ddb2d0 for null.
    Rect16_ddb2d0* existing = obj->rect118;
    int hadRect = (existing != nullptr) ? 1 : 0;
    int hasRect = (rect != nullptr) ? 1 : 0;

    if (rect == nullptr) {
        g_heap_ddb2d0->vtable->releaseBlock(g_heap_ddb2d0, existing);
        obj->rect118 = nullptr;
        obj->flags96 &= static_cast<std::uint16_t>(~1U);
    } else {
        if (existing == nullptr) {
            std::uint32_t tag = 0x108U;
            existing = static_cast<Rect16_ddb2d0*>(
                g_heap_ddb2d0->vtable->reserveBlock(g_heap_ddb2d0, obj, sizeof(Rect16_ddb2d0), &tag));
            obj->rect118 = existing;
        }
        *existing = *rect;
        obj->flags96 |= 1U;
    }

    Parent_ddb2d0* parent = obj->vtable->getParent(obj);
    parent->flags25E0 |= 0x400U;
    if (hasRect != hadRect) {
        obj->vtable->onChanged(obj);
    }
}
