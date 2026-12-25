// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x16032b0 Source_16032b0::Function16032b0
// CI hash: 0x16032b0 ?Function16032b0@Source_16032b0@@QEBA?AUEntries_16032b0@@XZ
// Adapted bodies: none.
#include "FreeFunction_16032b0.h"

// Collect a copy of each node's item starting at index one.
Entries_16032b0 Source_16032b0::Function16032b0() const
{
    Entries_16032b0 result{};
    for (unsigned i = 1; i < count; ++i) {
        auto item = nodes[i]->item;
        if (result.limit != result.last) {
            copy_16032b0(result.last, item);
            ++result.last;
        } else {
            grow_16032b0(&result, result.last, item);
        }
    }
    return result;
}
