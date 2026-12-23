// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xce7d80 Functionce7d80
// Adapted bodies: none.
#include "FreeFunction_ce7d80.h"

// Initialize the record with fallback text before committing the identifier.
void Functionce7d80(Recordce7d80* record, unsigned long long id, Textce7d80 input)
{
    const char* text = input.data ? input.data : g_emptyce7d80;
    record->id = ~0u;
    Initce7d80(&record->text, g_defaultce7d80, 0);
    Assignce7d80(&record->text, text, 0);
    record->id = id;
}
