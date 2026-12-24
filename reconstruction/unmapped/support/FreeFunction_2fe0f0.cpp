// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2fe0f0 Function2fe0f0
// Adapted bodies: none.
#include "FreeFunction_2fe0f0.h"

// Write each provider result, omitting slot 40 for versions before 58.
void Function2fe0f0(Collection2fe0f0* collection, void** stream, unsigned version)
{
    for (unsigned i = 0; i < 42; ++i) {
        if (i == 40 && version < 58)
            continue;
        Handle2fe0f0 handle{nullptr};
        if (auto* provider = collection->entries[i].provider)
            provider->methods->fetch(provider, &handle);
        Write2fe0f0(*stream, &handle);
    }
}
