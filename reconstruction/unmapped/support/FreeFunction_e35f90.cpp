// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe35f90 Functione35f90
// Adapted bodies: none.
#include "FreeFunction_e35f90.h"

// Apply a scaled nonzero token value to each item and mark it updated.
void Functione35f90(void*, Itemse35f90* items, const Tokense35f90* tokens)
{
    unsigned index = 0;
// NOTE: The caller must supply a leading token.
    if (tokens->data[0].kind == 2) {
        ++index;
        if (tokens->count < 2)
            return;
    }
    const auto& token = tokens->data[index];
    if (token.kind != 3)
        return;

    const float value = token.readValuee35f90();
    if (value != 0.0f) {
        for (std::size_t i = 0; i < items->count; ++i) {
            auto* item = items->data[i];
            item->flags |= 2;
            item->value = static_cast<short>(value * scalee35f90);
        }
    }
}
