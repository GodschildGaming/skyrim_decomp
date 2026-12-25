// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14987c0 Function14987c0
// Adapted bodies: none
#include "FreeFunction_14987c0.h"

// Removes the entry at index from self by copying the last entry over it and destroying the trailing entry when index + 1 < count, then decrementing count.
void Function14987c0(Array_14987c0* self, std::uint32_t index)
{
    // NOTE: original function dereferences self without a null check.
    std::uint32_t n = self->count;
    if (index < n) {
        if (index + 1u < n) {
            self->entries[index] = self->entries[n - 1u];
            self->entries[self->count - 1u].~Entry_14987c0();
        }
        --self->count;
    }
}
