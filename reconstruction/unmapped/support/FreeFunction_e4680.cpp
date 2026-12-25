// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe4680 Functione4680
// Adapted bodies: none.
#include "FreeFunction_e4680.h"

// Initializes four EntryE4680 globals from HelperD0B210 and registers Helper17B15C0 for teardown.
int Functione4680()
{
    g_entry0E4680.value08 = HelperD0B210();
    g_entry0E4680.tag00 = 3u;
    g_entry1E4680.value08 = HelperD0B210();
    g_entry1E4680.tag00 = 3u;
    g_entry2E4680.value08 = HelperD0B210();
    g_entry2E4680.tag00 = 3u;
    g_entry3E4680.value08 = HelperD0B210();
    g_entry3E4680.tag00 = 3u;
    return Helper15A7930(&Helper17B15C0);
}
