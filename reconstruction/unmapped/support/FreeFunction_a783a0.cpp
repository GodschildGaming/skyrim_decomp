// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa783a0 Functiona783a0
// CI hash: 0xa783a0 ?Functiona783a0@@YAXPEAUGroupa783a0@@@Z
// Adapted bodies: none.
#include "FreeFunction_a783a0.h"

// Release each non-null record and clear the backing list.
void Functiona783a0(Groupa783a0* group)
{
    for (unsigned i = 0; i < group->records.count; ++i) {
        auto* record = group->records.data[i];
        if (record) {
            destroyTaila783a0(record->tail);
            releasea783a0(&record->second);
            releasea783a0(&record->first);
            disposea783a0(record, sizeof(Recorda783a0));
        }
    }
    group->records.reseta783a0();
}
