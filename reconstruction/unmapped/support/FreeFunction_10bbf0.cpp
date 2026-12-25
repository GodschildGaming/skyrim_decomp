// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x10bbf0 Function10bbf0
// Adapted bodies: none.
#include "FreeFunction_10bbf0.h"

// Copy the source data, resolve both references and install a private default name.
void Function10bbf0(Entry10bbf0* entry, void*, void* source)
{
    Block10bbf0 scratch;
    entry->block = *Read10bbf0(source, &scratch);
    entry->first = Resolve10bbf0(First10bbf0(source));
    entry->second = Resolve10bbf0(Second10bbf0(source));
    auto* name = Allocate10bbf0(13, sizeof(wchar_t));
    if (!name)
        Failure10bbf0();
    *name = defaultName10bbf0;
    entry->name = name;
}
