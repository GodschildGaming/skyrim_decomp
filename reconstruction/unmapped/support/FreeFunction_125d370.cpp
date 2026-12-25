// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x125d370 Function125d370
// Adapted bodies: none
#include "FreeFunction_125d370.h"

// Forward &a_owner->subD0 and a_text to the non-empty or empty handler depending on *a_text.
void Function125d370(Owner125d370* a_owner, const char* a_text)
{
    if (a_text != nullptr && *a_text != '\0') {
        FnNonEmpty125d370(&a_owner->subD0, a_text);
        return;
    }
    FnEmpty125d370(&a_owner->subD0, a_text);
}
