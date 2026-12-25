// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x12ecfe0 Localize12ecfe0
// CI hash: 0x12ecfe0 ?Localize12ecfe0@@YAPEBDPEBD@Z
// Adapted bodies: none.
#include "FreeFunction_12ecfe0.h"

// Returns the text that is stored under a_key, or a_key itself when there is none.
const char* Localize12ecfe0(const char* a_key)
{
    const char* text = a_key;
    if (const TextEntry12ed340* entry = FindEntry12ed340(a_key)) {
        text = entry->text ? entry->text : EmptyText1b58020::text;
    }
    return text;
}
