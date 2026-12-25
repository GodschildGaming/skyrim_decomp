// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed
// Code origin: original reconstruction from the pinned image listing
// Adapted bodies: none
// 0x31fd40 BGSListForm::ClearData
#include "BGSListForm_31fd40.h"

// Clears the form array and frees any script-added temporary form ID array.
void BGSListForm::ClearData()
{
    ScopedListMemContext ctx(0x65);
    formEntries.Clear();
    scriptAddedCount = 0;
    if (scriptAddedIds) {
        delete scriptAddedIds;
    }
    scriptAddedIds = nullptr;
}
