// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1400550 Function1400550
// Adapted bodies: none.
#include "FreeFunction_1400550.h"

// Clear the output and check the secondary source only if the primary scan succeeds.
bool Function1400550(void* owner, Source_1400550* source, void** result, void* state)
{
    Context_1400550 second{g_table_1400550, owner, result, state};
    Context_1400550 first{g_table_1400550, owner, result, state};
    *result = nullptr;
    bool success = Scan_1400550(&first, g_primary_1400550, Primary_1400550, source->primary);
    if (success)
        success = Check_1400550(&second, g_secondary_1400550, Secondary_1400550, source->secondary, false, false);
    return success;
}
