// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1224e50 Function1224e50

#include "FreeFunction_1224e50.h"

// Resolves a target item via virtual dispatch and removes its matching pointer from the owner's array.
bool Function1224e50(Owner1224e50* a_self, Entry1224e50* const* a_entryPtr)
{
    Entry1224e50* const entry = *a_entryPtr;
    if (entry != nullptr) {
        void* const target = entry->Slot3(a_self->Slot1());
        const bool  found = (target != nullptr);
        if (target != nullptr) {
            const std::uint32_t count = a_self->array30.base.size;
            std::uint32_t       index = 0xFFFFFFFFu;
            for (std::uint32_t i = 0; i < count && index == 0xFFFFFFFFu; ++i) {
                if (a_self->array30.data[i] == target) {
                    index = i;
                }
            }

            a_self->array30.EraseAt(index, 1u);
        }

        return found;
    }

    return false;
}
