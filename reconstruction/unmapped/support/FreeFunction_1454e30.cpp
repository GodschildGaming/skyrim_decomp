// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1454e30 Function1454e30
// Adapted bodies: none.

#include "FreeFunction_1454e30.h"

// Clear the output and process the nested field if the first visit succeeds.
void Function1454e30(void* owner, Source_1454e30* source, void** output, void* argument)
{
    Context_1454e30 first{table_1454e30, owner, output, argument};
    Context_1454e30 second{table_1454e30, owner, output, argument};
    *output = nullptr;
    if (visit_1454e30(&first, first_1454e30, callback_1454e30, source, false, false)) {
        finish_1454e30(&second, second_1454e30, &source->field, true, false);
    }
}
