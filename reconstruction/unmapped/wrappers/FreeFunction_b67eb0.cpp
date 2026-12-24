// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xb67eb0 Functionb67eb0
// CI hash: 0xb67eb0 ?Functionb67eb0@@YAXPEAPEAUEntryb67eb0@@H@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "FreeFunction_b67eb0.h"

// Resets the state of every listed entry.
void Functionb67eb0(Entryb67eb0** a_entries, std::int32_t a_count)
{
    for (std::int32_t i = 0; i < a_count; ++i) {
        Entryb67eb0* entry = a_entries[i];
        entry->unk50 = 1;
        entry->unk60 = 0;
    }
}
