// Source exposure: binary-analysis (the pinned image listing; the table names come from Owner12ed260_12ed260.h, which has the same exposure).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x12ed020 Owner12ed020::Function12ed020
// Adapted bodies: none.
// CI hash: 0x12ed020 ?Function12ed020@Owner12ed020@@SAPEBDXZ
#include "Owner12ed020_12ed020.h"

#include <cstring>

// Returns the text of the first table entry whose name equals the text held in g_selectedName20779f0 ignoring case; returns the text of the first entry when none does. A null entry text counts as an empty text.
const char* Owner12ed020::Function12ed020()
{
    const char* name = g_selectedName20779f0;
    for (std::int32_t index = 0; index < kNameTableCount12ed260; ++index) {
        const NameEntry12ed260* entry = &g_nameTable33563a0[index];
        const char* text = entry->text ? entry->text : "";
        if (_stricmp(name, text) == 0) {
            return g_nameTable33563a0[index].text ? g_nameTable33563a0[index].text : "";
        }
    }
    return g_nameTable33563a0[0].text ? g_nameTable33563a0[0].text : "";
}