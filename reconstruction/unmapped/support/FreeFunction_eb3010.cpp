// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xeb3010 Functioneb3010
// CI hash: 0xeb3010 ?Functioneb3010@@YA_NPEAXI@Z
// Adapted bodies: none.
#include "FreeFunction_eb3010.h"

// Query the shared service for default mode or run a scoped operation.
bool Functioneb3010(void* item, unsigned mode)
{
    if (!mode)
        return (serviceeb3010 ? queryeb3010(serviceeb3010, item, 0, 0, ~0u) : 0) != 0;

    bool result;
    {
        Operationeb3010 operation(item, mode, 0);
        result = operation.table->run(&operation);
    }
    return result;
}
