// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1358ec0 Function1358ec0
// Adapted bodies: none.
#include "FreeFunction_1358ec0.h"

// Clear inline or external entries before releasing the primary entry and its owner.
void Function1358ec0(Owner1358ec0* owner)
{
    if (!owner)
        return;

    auto& collection = owner->collection;
    if (collection.first == collection.second) {
        for (std::size_t i = 0; i < collection.count; ++i)
            ClearEntry1358ec0(&collection.entries[i]);
    } else {
        ClearExternal1358ec0(&collection);
    }
    collection.count = 0;
    ReleaseCollection1358ec0(&collection);
    ClearEntry1358ec0(&owner->primary);
    ReleaseOwner1358ec0(owner);
}
