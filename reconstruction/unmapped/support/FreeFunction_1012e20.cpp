// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1012e20 Function1012e20
// Adapted bodies: none.
#include "FreeFunction_1012e20.h"

// Optionally save the current pair before running updates and setting the queried result.
void Function1012e20(Request_1012e20* request)
{
    Prepare_1012e20(request);
    if (request->enabled) {
        Configure_1012e20(0);
        g_context_1012e20->saved[0] = g_context_1012e20->current[0];
        g_context_1012e20->saved[1] = g_context_1012e20->current[1];
    }
    if (g_hook_1012e20)
        g_hook_1012e20();

    Update_1012e20();
    Refresh_1012e20();
    Commit_1012e20();
    Flush_1012e20();
    Sync_1012e20();
    Finalize_1012e20();
    Complete_1012e20();

// NOTE: Query supplies the result through its output parameter.
    Result_1012e20* result;
    g_service_1012e20->Query_1012e20(g_key_1012e20, &result);
    result->Set_1012e20(2);
}
