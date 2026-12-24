// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1345ca0 Function1345ca0
// Adapted bodies: none.
#include "FreeFunction_1345ca0.h"

// Start socket support when enabled and report any startup error.
bool* Function1345ca0(bool* ready, bool enabled, void*, void*, void*, void* log)
{
    *ready = false;
    if (enabled) {
        StartupData_1345ca0 data;
        const int error = WSAStartup(0x202, &data);
        if (error)
            Report_1345ca0(log, 1, Error_1345ca0(error), g_message_1345ca0);
        else
            *ready = true;
    }
    return ready;
}
