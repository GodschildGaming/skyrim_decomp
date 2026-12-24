// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd1eaa0 Functiond1eaa0
// Adapted bodies: none.
#include "FreeFunction_d1eaa0.h"

// Release occupied slots and return their storage to the allocator.
void Functiond1eaa0(Storage_d1eaa0** storage)
{
    if (*storage) {
        const auto last = (*storage)->last;
        for (unsigned long long index = 0; index <= last; ++index) {
            auto& slot = (*storage)->slots[index];
            if (slot.key != -2) {
                auto* value = slot.value;
                if (value && (value->references & 0x3FFFFFF)) {
                    --value->references;
                    Update_d1eaa0(value);
                }
                auto* owner = slot.owner;
                if (--owner->references == 0)
                    Destroy_d1eaa0(owner);
                slot.key = -2;
            }
        }
        (*allocator_d1eaa0)->freeStorage(allocator_d1eaa0, *storage);
        *storage = nullptr;
    }
}
