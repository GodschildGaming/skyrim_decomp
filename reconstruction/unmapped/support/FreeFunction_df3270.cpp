// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdf3270 Functiondf3270
// Adapted bodies: none.
#include "FreeFunction_df3270.h"

// Run the requested operation and release its handler, reporting a missing handler when possible.
void* Functiondf3270(Providerdf3270* provider, const char* name, Contextdf3270* context)
{
    Leasedf3270 lease{provider->acquire(10)};
    if (!lease.handler) {
        if (context)
            Reportdf3270(&context->log, g_formatdf3270, name);
        return nullptr;
    }
    return lease.run(name, context);
}
