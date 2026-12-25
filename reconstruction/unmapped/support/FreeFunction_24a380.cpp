// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x24a380 Function24a380
// Adapted bodies: none
#include "FreeFunction_24a380.h"

// Searches g_rows_24a380 for a_key when g_enabled_24a380 is set, and dispatches an event with the copied key and matching value.
void Function24a380(const Str_24a380* a_key)
{
    // NOTE: original function does not check a_key or GetHolder_24a380() for null.
    bool found = false;
    if (!g_enabled_24a380) {
        return;
    }

    std::uint32_t val;
    for (std::uint32_t i = 0u; i < g_count_24a380 && !found; ++i) {
        found = (g_rows_24a380[i].key00 == a_key->data00);
        val = g_rows_24a380[i].val10;
    }

    if (found) {
        StrWrap_24a380 keyCopy{ *a_key };
        Holder_24a380* const holder = GetHolder_24a380();
        Event_24a380 ev(keyCopy.str00, val);
        Dispatch_24a380(&holder->sourceF20, &ev);
    }
}
