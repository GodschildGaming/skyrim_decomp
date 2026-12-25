// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1429cd0 Function1429cd0
// Adapted bodies: none.
#include "FreeFunction_1429cd0.h"

// Translate a query status and provide temporary storage for an omitted output.
int Function1429cd0(Wrapper1429cd0* wrapper, void* request, unsigned* output)
{
    unsigned temporary;
    int status = query1429cd0(*wrapper->handle, request, output ? output : &temporary);
    if (!status)
        return 0;
    if (status <= 14)
        return 1;
    if ((status >= 20 && status <= 28) || status == 32)
        return 6;
    switch (status) {
    case 30: return 2;
    case 31: return 4;
    case 33: return 3;
    case 34: return 5;
    default: return 8;
    }
}
