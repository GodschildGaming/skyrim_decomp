// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1196c80 Function1196c80
// Adapted bodies: none.
#include "FreeFunction_1196c80.h"

// Set or clear masked flags and report unsupported operations.
void Function1196c80(void* context, Record1196c80* record, unsigned operation, unsigned mask)
{
    if (!context || !record)
        return;
    if (operation == 1)
        record->flags |= mask;
    else if (operation == 2)
        record->flags &= ~mask;
    else
        Report1196c80(context, g_error1196c80);
}
