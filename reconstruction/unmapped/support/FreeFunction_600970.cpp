// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x600970 Function600970
// Adapted bodies: none.
#include "FreeFunction_600970.h"

// Initialize on demand and notify when the fetched state differs from the expected value.
void Function600970(unsigned mode, void*, void* input)
{
    if (!mode) {
        Initialize600970(input);
    }
    if (g_state600970.current == -1 && g_service600970->enabled && Available600970(g_service600970, &g_key600970)) {
        Handle600970 handle;
        if (Fetch600970(g_service600970, g_key600970, &handle)) {
            Update600970(&g_state600970, handle.value, 0);
            if (g_state600970.current != g_state600970.expected) {
                Notify600970();
            }
        }
    }
}
