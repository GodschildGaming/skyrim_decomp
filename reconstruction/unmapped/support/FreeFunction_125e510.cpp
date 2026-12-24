// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from its matched twin 0x125e450 (reconstruction/unmapped/support/FreeFunction_125e450.cpp); offsets and values from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x125e510 Function125e510
// CI hash: 0x125e510 ?Function125e510@@YAPEBDPEBUEntryTable_125e490@@I@Z
// Adapted bodies: the compared body, from its twin 0x125e450 (reconstruction/unmapped/support/FreeFunction_125e450.cpp).
#include "FreeFunction_125e510.h"

// Returns the entry's text at 0x60, or an empty string when the index is out of range or the text is unset.
const char* Function125e510(const EntryTable_125e490* a_table, std::uint32_t a_index)
{
    const char* result = gEmptyName125e450;
    if (a_index < a_table->count) {
        const char* text = a_table->entries[a_index].payload->text60;
        if (text) {
            result = text;
        }
    }
    return result;
}
