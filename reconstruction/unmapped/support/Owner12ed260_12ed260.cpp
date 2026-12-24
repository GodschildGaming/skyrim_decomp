// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x12ed260 Owner12ed260::Function12ed260
// Adapted bodies: none.
// CI hash: 0x12ed260 ?Function12ed260@Owner12ed260@@SAHPEBD@Z
#include "Owner12ed260_12ed260.h"

#include <cstring>

// Returns the value of the first table entry whose name equals a_name ignoring case (a null name text counts as an empty text); returns 1 when none does.
std::int32_t Owner12ed260::Function12ed260(const char* a_name)
{
    for (std::int32_t index = 0; index < kNameTableCount12ed260; ++index) {
        const NameEntry12ed260* entry = &g_nameTable33563a0[index];
        const char* text = entry->text ? entry->text : "";
        if (_stricmp(a_name, text) == 0) {
            return g_nameTable33563a0[index].value;
        }
    }
    return 1;
}