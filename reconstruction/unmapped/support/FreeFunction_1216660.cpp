// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x1216660 Function1216660
// Adapted bodies: none.

#include "FreeFunction_1216660.h"

// Resolves indexed tagged pointers via a_fn and dispatches VFunc16_1216660 when accepted by the visitor.
bool Function1216660(const SmallTable_1216660* a_table, Callback_1216660 a_fn, Visitor_1216660** a_ctx, const List_1216660* a_list)
{
    // NOTE: original dereferences a_table, a_fn, a_ctx, a_list, and resolved items without null checks.
    for (std::uint32_t i = 0u; i < a_list->count18; ++i) {
        void** items = a_list->items08;
        std::uint32_t idx = a_fn(&items[i]);
        const TaggedPtr_1216660* entries = a_table->capacity10 < 0 ? a_table->storage18.inlineBuf : a_table->storage18.heapPtr;
        TaggedPtr_1216660 tagged;
        tagged.bits = entries[idx].bits & ~static_cast<std::uintptr_t>(1u);
        Item_1216660* item = tagged.ptr;
        Visitor_1216660* visitor = *a_ctx;
        if (visitor->VFunc3_1216660(item->VFunc1_1216660())) {
            item->VFunc16_1216660(a_ctx);
        }
    }

    return true;
}
