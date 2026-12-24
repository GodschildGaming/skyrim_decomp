// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1608780 Function1608780
// Adapted bodies: none.
#include "FreeFunction_1608780.h"

// Invalidate the cached object only when the text changes.
void Function1608780(Record_1608780* record, const char* value)
{
    auto* text = reinterpret_cast<const Text_1608780*>(record->tagged & ~std::uintptr_t(3));
    if (std::strcmp(text->data, value) != 0) {
        if (record->cached)
            release_1608780(record->cached);
        record->cached = nullptr;
        assign_1608780(&record->tagged, value);
    }
}
