// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x61b2e0 Function61b2e0
// Adapted bodies: none.
#include "FreeFunction_61b2e0.h"

// Copy a range of records and their corresponding links.
void Function61b2e0(Buffer61b2e0* dest, unsigned first, const Buffer61b2e0* source, unsigned start, unsigned count)
{
    if (count) {
        const auto recordBytes = count * sizeof(dest->records[0]);
        Copy61b2e0(dest->records + first, recordBytes, source->records + start, recordBytes);
        const auto linkBytes = count * sizeof(dest->links[0]);
        Copy61b2e0(dest->links + first, linkBytes, source->links + start, linkBytes);
    }
}
