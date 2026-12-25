// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1073830 Function1073830
// Adapted bodies: none.
#include "FreeFunction_1073830.h"

// For each valid indexed item in self->holder, activate it if its loop index appears in self->state->table->idArray, otherwise deactivate it.
void Function1073830(Owner_1073830* self)
{
    if (self->holder == nullptr) {
        return;
    }

    for (std::int32_t i = 0; i < self->holder->info->count; ++i) {
        Item_1073830* item = self->holder->GetItem(i);
        if (item != nullptr) {
            std::uint16_t id = static_cast<std::uint16_t>(i);
            if (self->state->table->idArray.Find(id) != 0xFFFFFFFFu) {
                ActivateItem_1073830(item);
            } else {
                DeactivateItem_1073830(item);
            }
        }
    }
}
