// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14015d0 Function14015d0
// Adapted bodies: none.
#include "FreeFunction_14015d0.h"

// Reset the output and process the record if its field check succeeds.
void Function14015d0(void* owner, Record14015d0* record, void** result, void* user)
{
    Context14015d0 second{dispatch14015d0, owner, result, user};
    Context14015d0 first{dispatch14015d0, owner, result, user};
    *result = nullptr;
    if (TryField14015d0(&first, firstKey14015d0, First14015d0, &record->field)) {
        TryRecord14015d0(&second, secondKey14015d0, Second14015d0, record, false, false);
    }
}
