// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5fa160 Function5fa160
// Adapted bodies: none.
#include "FreeFunction_5fa160.h"

// Apply the requested operation only when the lookup fills a temporary record.
void Function5fa160(unsigned id, void* key, void* context, void* output)
{
    Record5fa160 record;
    if (Lookup5fa160(&manager5fa160->index, key, &record)) {
        Apply5fa160(manager5fa160, id, &record, context, output);
    }
}
