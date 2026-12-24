// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1164ca0 Function1164ca0
// Adapted bodies: none.
#include "FreeFunction_1164ca0.h"

// Evaluate every nonempty entry and report whether any succeeded.
extern "C" bool* Function1164ca0(bool* result, int count, Entry1164ca0** entries, void* context, void* first, void* second)
{
    *result = false;
    for (int i = 0; i < count; ++i, ++entries) {
        Entry1164ca0* entry = *entries;
        if (entry && entry->count) {
// NOTE: The evaluator writes its result through the first argument.
            bool value;
            evaluate1164ca0(&value, entry, context, first, second);
            *result = *result || value;
        }
    }
    return result;
}
