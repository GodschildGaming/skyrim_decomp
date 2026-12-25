// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd77d00 Functiond77d00
// CI hash: 0xd77d00 ?Functiond77d00@@YAXPEAUTabled77d00@@@Z
// Adapted bodies: none.
#include "FreeFunction_d77d00.h"

// Intern each name and retain a reference while registering the entry.
void Functiond77d00(Tabled77d00* table)
{
    for (std::size_t i = 0; i < 157; ++i) {
        const char* name = Namesd77d00[i];
        const auto length = std::strlen(name);
        auto* entry = Interned77d00(table->pool, name, length, 0x80000000u);
        ++entry->references;
        table->entries[i] = entry;
        ++entry->references;
        Registerd77d00(entry);
        if (--entry->references == 0)
            Released77d00(entry);
    }
}
