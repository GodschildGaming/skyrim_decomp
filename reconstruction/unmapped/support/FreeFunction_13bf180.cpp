// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13bf180 Function13bf180
// Adapted bodies: none.
#include "FreeFunction_13bf180.h"

// Gives the fixed text of five codes; for any other code the text of the current record, or the fallback's when there is no record.
const char* Function13bf180(Registry13ad5a0* a_registry, int a_code, void* a_context)
{
    switch (a_code) {
    case 400:
        return g_text1b079e0;
    case 401:
        return g_text1b03c20;
    case 403:
        return g_text1b07a20;
    case 404:
        return g_text1b07a68;
    case 412:
        return g_text1b03ce0;
    }
    if (a_registry->record) {
        return a_registry->record->text;
    }
    return fallback13ad5a0(a_registry, a_code, a_context);
}
