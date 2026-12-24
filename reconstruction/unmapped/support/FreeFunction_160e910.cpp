// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x160e910 Function160e910
// Adapted bodies: none.
#include "FreeFunction_160e910.h"

// Process each entry, checking the current range after each call.
void Function160e910(Collection160e910* collection)
{
    for (std::size_t index = 0; index < collection->entries.size(); ++index) {
        Process160e910(&collection->entries[index]);
    }
}
