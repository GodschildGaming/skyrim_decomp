// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc2fa90 Ownerc2fa90::Functionc2fa90
// CI hash: 0xc2fa90 ?Functionc2fa90@Ownerc2fa90@@SAXPEAXPEAUTablec2fa90@@G@Z
// Adapted bodies: none.
#include "Ownerc2fa90_c2fa90.h"

// Clears the first two fields of the first entry that has the given key; without such an entry nothing changes.
// The first argument is not read.
void Ownerc2fa90::Functionc2fa90(void* a_unused, Tablec2fa90* a_table, std::uint16_t a_key)
{
    for (int i = 0; i < a_table->count; ++i) {
        Entryc2fa90& entry = a_table->entries[i];
        if (entry.key == a_key) {
            entry.unk00 = 0;
            entry.unk01 = 0;
            return;
        }
    }
}
