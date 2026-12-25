// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf3d740 Functionf3d740
// Adapted bodies: none
#include "FreeFunction_f3d740.h"

// Removes a_item from data10, shrinks size1A if it was the last slot, and deletes it via slot 2.
void Functionf3d740(ListF3d740* a_self, ItemF3d740* a_item)
{
    const std::uint16_t size = a_self->size1A;
    for (std::uint32_t i = 0; i < size; ++i) {
        ItemF3d740* const entry = a_self->data10[i];
        if (a_item == entry) {
            if (i < size) {
                a_self->data10[i] = nullptr;
                if (entry != nullptr) {
                    --a_self->count1C;
                }
                if (i == static_cast<std::uint16_t>(a_self->size1A - 1)) {
                    --a_self->size1A;
                }
                if (entry != nullptr) {
                    entry->Destroy10(1);
                }
            }
            return;
        }
    }
}
