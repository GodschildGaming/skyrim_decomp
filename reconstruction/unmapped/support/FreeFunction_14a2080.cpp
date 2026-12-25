// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14a2080 Function14a2080
// Adapted bodies: none.
#include "FreeFunction_14a2080.h"

// Copy a tagged value, releasing an owned payload when changing to a scalar.
Value_14a2080* Function14a2080(Value_14a2080* dest, const Value_14a2080* source)
{
    const int previous = dest->kind;
    dest->kind = source->kind;
    switch (dest->kind) {
    case 1:
    case 2:
        if (previous == 1 || previous == 2)
            Assign_14a2080(&dest->payload, &source->payload);
        else
            Copy_14a2080(&dest->payload, &source->payload);
        break;
    case 0:
        if (previous == 1 || previous == 2)
            Release_14a2080(&dest->payload);
        dest->payload = source->payload;
        break;
    case 3:
        if (previous == 1 || previous == 2)
            Release_14a2080(&dest->payload);
        dest->payload = source->payload;
        break;
    case 4:
        if (previous == 1 || previous == 2)
            Release_14a2080(&dest->payload);
        dest->payload = source->payload;
        break;
    case 5:
        if (previous == 1 || previous == 2)
            Release_14a2080(&dest->payload);
        dest->payload = source->payload;
        break;
    case 6:
        if (previous == 1 || previous == 2)
            Release_14a2080(&dest->payload);
        dest->payload = source->payload;
        break;
    case 7:
        if (previous == 1 || previous == 2)
            Release_14a2080(&dest->payload);
        dest->payload = source->payload;
        break;
    }
    return dest;
}
