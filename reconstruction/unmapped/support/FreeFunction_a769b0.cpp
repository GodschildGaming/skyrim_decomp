// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa769b0 Functiona769b0
// Adapted bodies: none.
#include "FreeFunction_a769b0.h"

// Release each populated entry and clear the backing storage.
void Functiona769b0(Lista769b0* list)
{
    for (unsigned i = 0; i < list->counta769b0; ++i) {
        Entrya769b0* entry = list->entriesa769b0[i];
        if (entry) {
            ReleaseFielda769b0(entry->lasta769b0);
            ReleaseExtraa769b0(entry->extraa769b0);
            ReleaseRecorda769b0(entry->recorda769b0);
            ReleaseDetaila769b0(entry->detaila769b0);
            ReleaseFielda769b0(entry->thirda769b0);
            ReleaseFielda769b0(entry->seconda769b0);
            ReleaseFielda769b0(entry->firsta769b0);
            FreeEntrya769b0(entry, sizeof(*entry));
        }
    }
    if (list->entriesa769b0) {
        ReleaseStoragea769b0(list);
        list->counta769b0 = 0;
    }
}
