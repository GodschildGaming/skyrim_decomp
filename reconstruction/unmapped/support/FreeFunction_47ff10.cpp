// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x47ff10 Function47ff10
// Adapted bodies: none
#include "FreeFunction_47ff10.h"

// Resolves the owner's reference handle, clears matching item fields if valid, and invokes Process.
void Function47ff10(Owner47ff10* a_self, void* a_arg2, void* a_arg3)
{
    BSPointerHandleSmartPointer<HandleManager17ebe0<Ref47ff10>> ref(a_self->handle);
    if (ref) {
        std::int32_t count = a_self->count;
        if (count > 0) {
            for (std::uint32_t i = 0; i < static_cast<std::uint32_t>(count); ++i) {
                std::uint32_t itemHandle = a_self->items[i].handle;
                if (itemHandle == a_self->handle.handle) {
                    a_self->items[i].unk08 = 0;
                }
            }
        }
    }

    a_self->Process(a_arg2, a_arg3, false);
}
