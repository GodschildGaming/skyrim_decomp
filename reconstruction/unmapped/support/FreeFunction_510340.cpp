// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x510340 Function510340
// CI hash: 0x510340 ?Function510340@@YAPEAURecord510340@@PEAU1@0@Z
// Adapted bodies: none.
#include "FreeFunction_510340.h"

static inline void Transfer510340(void*& dest, void*& source)
{
    dest = source;
    source = nullptr;
}

// Copy the record fields and transfer both pointers out of the source.
Record510340* Function510340(Record510340* dest, Record510340* source)
{
    dest->key = source->key;
    dest->first = source->first;
    dest->second = source->second;
    Transfer510340(dest->left, source->left);
    Transfer510340(dest->right, source->right);
    return dest;
}
