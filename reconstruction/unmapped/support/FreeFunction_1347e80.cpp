// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x1347e80 Function1347e80
// Adapted bodies: none.

#include "FreeFunction_1347e80.h"

// Allocates an array of a_count Item_1347e80 objects and initializes each element with owner state.
Item_1347e80* Function1347e80(Owner_1347e80* a_owner, std::size_t a_count)
{
    // NOTE: original dereferences a_owner and assumes g_alloc_1347e80 succeeds without null checks.
    Item_1347e80* items = static_cast<Item_1347e80*>(g_alloc_1347e80(a_count * sizeof(Item_1347e80)));
    for (std::size_t i = 0u; i < a_count; ++i) {
        bool flagCond = (i != 0u) || (a_count == 1u);
        std::uint8_t flag = flagCond ? 0xFFu : 1u;
        InitItem_1347e80(
            &items[i],
            a_owner,
            a_owner->field55A8,
            a_owner->field55B0,
            flag,
            &a_owner->field55C0,
            &a_owner->field55B8);
    }

    return items;
}
