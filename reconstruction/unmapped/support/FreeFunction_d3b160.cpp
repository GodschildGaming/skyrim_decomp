// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd3b160 Functiond3b160
// Adapted bodies: none.
#include "FreeFunction_d3b160.h"

// Visit enabled entries up to the original count, stopping if a callback shrinks the sequence.
void Functiond3b160(Sequenced3b160* sequence, void* first, void* second)
{
    const auto count = sequence->count;
    for (unsigned long long index = 0; index < count; ++index) {
        auto* entry = sequence->entries[index];
        if (entry->table->enabled(entry)) {
            entry->table->invoke(entry, first, second);
            if (index + 1 >= sequence->count)
                break;
        }
    }
}
