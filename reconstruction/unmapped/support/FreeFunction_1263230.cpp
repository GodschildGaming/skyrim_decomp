// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1263230 Function1263230
// Adapted bodies: none.
#include "FreeFunction_1263230.h"

// Copies a_other into the supplied storage and returns the new object.
Records1263230* Function1263230(void* a_storage, const Records1263230& a_other)
{
    return new (a_storage) Records1263230(a_other);
}
