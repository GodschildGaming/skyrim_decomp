// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x11a720 Owner11a720::Function11a720
// CI hash: 0x11a720 ?Function11a720@Owner11a720@@SAPEAUEntryIterator11a720@@PEAU2@0PEBU2@PEBUNameKey11a720@@@Z
// Adapted bodies: none.
#include "Owner11a720_11a720.h"

// guess: searches the entries from the first position up to the last for the one whose text equals the key's text without regard to case; an entry or key without text counts as the empty text. Stores the position where the search stopped (the last position when nothing was found) into the result and into the first position, and returns the result.
EntryIterator11a720* Owner11a720::Function11a720(EntryIterator11a720* a_result, EntryIterator11a720* a_first, const EntryIterator11a720* a_last, const NameKey11a720* a_key)
{
    NamedEntry11a720* end = a_last->ptr;
    NamedEntry11a720* current = a_first->ptr;
    for (; current != end; ++current) {
        const char* entryName = current->name ? current->name : "";
        const char* keyName = a_key->name ? a_key->name : "";
        // NOTE: original tests the entry's text again after a null text was replaced by the empty text, so the
        // branch for a null entry text never runs.
        if (entryName) {
            if (_stricmp(keyName, entryName) == 0) {
                break;
            }
        } else if (a_key->name == nullptr) {
            break;
        }
    }
    a_result->ptr = current;
    a_first->ptr = current;
    return a_result;
}
