// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14290f0 Function14290f0
// Adapted bodies: none.
#include "FreeFunction_14290f0.h"

// Map query results to status groups and supply storage for an omitted detail.
int Function14290f0(Context_14290f0** context, void* request, unsigned* detail)
{
    unsigned fallback = 0;
    int status = Query_14290f0((*context)->handle, request, detail ? detail : &fallback);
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
