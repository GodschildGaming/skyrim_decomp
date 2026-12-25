// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x60f790 Function60f790
// Adapted bodies: none
#include "FreeFunction_60f790.h"

// Guards re-entry, locks g_cs_60f790, notifies g_obj_60f790 if non-null, invokes each registered callback item, runs Finish_60f410, and clears the re-entry flag.
void Function60f790()
{
    // NOTE: original function indexes g_items_60f790 without a null check when g_count_60f790 > 0.
    if (g_inProgress_60f790) {
        return;
    }

    g_inProgress_60f790 = true;
    CritSecLock_60f790 lock(&g_cs_60f790);

    if (g_obj_60f790 != nullptr) {
        Notify_1252ef0(g_obj_60f790);
    }

    for (std::uint32_t i = 0; i < g_count_60f790; ++i) {
        Item_60f790& item = g_items_60f790[i];
        std::uint32_t flags = 0x30u;
        void* userData = item.userData;
        Callable_60f790* callable = item.callable;
        if (callable == nullptr) {
            BadFunctionCall_15a6bb3();
        }
        callable->Invoke(&userData, &flags);
    }

    Finish_60f410();
    g_inProgress_60f790 = false;
}
