// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2aaa40 Function2aaa40
// Adapted bodies: none.
#include "FreeFunction_2aaa40.h"

// Returns table40->entries4890[a_index] when a_index < 4 and table40 is non-null, otherwise nullptr.
void* Function2aaa40(const Owner_2aaa40* a_owner, std::uint8_t a_index)
{
    if (a_index < 4u && a_owner->table40 != nullptr) {
        return a_owner->table40->entries4890[a_index];
    }
    return nullptr;
}
