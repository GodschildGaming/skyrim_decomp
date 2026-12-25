// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x92bd10 Function92bd10
// Adapted bodies: none
#include "FreeFunction_92bd10.h"

// Lazily initializes a function-local Singleton_92bd10 and, when flagsBC0[a_index] is nonzero and items20[a_index] is non-null, initializes and applies a Local_92bd10 with *a_val1 and *a_val2.
void Function92bd10(std::int32_t a_index, const std::uint16_t* a_val1, const std::uint16_t* a_val2)
{
    // NOTE: original function does not check a_val1, a_val2, or a_index bounds.
    static Singleton_92bd10 s_instance;
    if (s_instance.flagsBC0[a_index] != 0u) {
        Item_92bd10* const item = s_instance.items20[a_index];
        if (item != nullptr) {
            Local_92bd10 local;
            InitLocal_92bd10(&local, &item->part30);
            ApplyLocal_92bd10(&local, *a_val1, *a_val2);
        }
    }
}
