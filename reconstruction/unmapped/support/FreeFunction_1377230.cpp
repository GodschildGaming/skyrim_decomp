// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1377230 Function1377230
// Adapted bodies: none.
#include "FreeFunction_1377230.h"

// Copy the active text entries and publish the count after the last copy.
List1377230* Function1377230(List1377230* destination, const List1377230* source)
{
    destination->count = 0;
    for (std::size_t i = 0; i < source->count; ++i) {
        auto& entry = destination->entries[i];
        entry.length = 0;
        entry.text[0] = '\0';
        CopyText1377230(&entry, source->entries[i].text, source->entries[i].length);
    }
    destination->count = source->count;
    return destination;
}
