// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11a1c30 Function11a1c30
// Adapted bodies: none.
#include "FreeFunction_11a1c30.h"

// Copy the requested values when the record has the required flag.
unsigned Function11a1c30(void* context, const Record11a1c30* record,
    unsigned* first, unsigned* second, unsigned* third, unsigned* fourth,
    unsigned* fifth, unsigned* sixth, unsigned* seventh, unsigned* eighth)
{
    if (!context || !record || !(record->flags & 4))
        return 0;

    if (first)
        *first = record->values[0];
    if (second)
        *second = record->values[1];
    if (third)
        *third = record->values[2];
    if (fourth)
        *fourth = record->values[3];
    if (fifth)
        *fifth = record->values[4];
    if (sixth)
        *sixth = record->values[5];
    if (seventh)
        *seventh = record->values[6];
    if (eighth)
        *eighth = record->values[7];
    return 4;
}
