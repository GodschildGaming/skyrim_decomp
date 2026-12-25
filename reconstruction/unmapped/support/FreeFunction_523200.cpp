// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x523200 Self_523200::Self_523200
// Adapted bodies: none
#include "FreeFunction_523200.h"

// Registers this instance globally, sets the thread-local tag to 0x2C, loads the global table into g_ctx_523200, and updates g_ready_523200.
Self_523200::Self_523200()
{
    g_self_523200 = this;
    TagScope_523200 scope(0x2Cu);
    {
        Store_523200 store(&g_table_523200);
        const std::uint32_t flags = g_table_523200.flags00 & 0x7FFFFFFFu;
        LoadTable_523200(&g_ctx_523200, &store, flags, g_countA_523200 + 1u, 12u);
    }
    g_ready_523200 = (g_countA_523200 > 0u) && (g_countB_523200 > 0u);
}
