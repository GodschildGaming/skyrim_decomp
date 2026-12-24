// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xcc36f0 Entriescc36f0::Clearcc36f0
// CI hash: 0xcc36f0 ?Clearcc36f0@Entriescc36f0@@QEAAXG@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "Entriescc36f0.h"

// Clears the first entry that carries the key.
void Entriescc36f0::Clearcc36f0(std::uint16_t a_key)
{
    for (std::int32_t i = 0; i < count; ++i) {
        Entrycc36f0& entry = entries[i];
        if (entry.key == a_key) {
            entry.unk00 = 0;
            entry.unk01 = 0;
            return;
        }
    }
}
