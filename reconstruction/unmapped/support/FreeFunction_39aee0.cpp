// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x39aee0 Function39aee0
// Adapted bodies: none.
#include "FreeFunction_39aee0.h"

// Deletes all owned items in a_container, frees its pointer array, resets its fields, and destroys its base.
// noexcept: matches verified __std_terminate unwind state in pack/report EH metadata.
void Function39aee0(Container_39aee0* a_container) noexcept
{
    // NOTE: original binary dereferences a_container directly without a null check.
    if (a_container->items10 != nullptr) {
        for (std::uint32_t i = 0u; i < a_container->count18; ++i) {
            Item_39aee0* item = a_container->items10[i];
            if (item != nullptr) {
                delete item;
            }
        }
        {
            HeapFree_39aee0 freeBuf{ a_container->items10 };
            (void)freeBuf;
        }
        a_container->items10 = nullptr;
        a_container->count18 = 0u;
    }

    a_container->Base_39aee0::~Base_39aee0();
}
