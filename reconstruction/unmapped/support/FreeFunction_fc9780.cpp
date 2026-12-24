// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xfc9780 Functionfc9780
// Adapted bodies: none.
#include "FreeFunction_fc9780.h"

// Format a nonempty name and submit its key to the registry.
void Functionfc9780(const char* name, void* first, void* second, bool enabled)
{
    if (name && *name) {
        Bufferfc9780 buffer;
        buffer.result = Formatfc9780(buffer.text, sizeof(buffer.text), name, g_formatfc9780);
        Keyfc9780 key;
        Initfc9780(&key, buffer.result);
        Submitfc9780(g_managerfc9780->registry, &key, first, second, enabled);
    }
}
