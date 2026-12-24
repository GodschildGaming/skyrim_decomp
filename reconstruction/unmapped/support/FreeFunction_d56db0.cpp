// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd56db0 Functiond56db0
// Adapted bodies: none.
#include "FreeFunction_d56db0.h"

// Reset the output and assign the first resolved payload or a null value to the destination.
void Functiond56db0(Contextd56db0* context)
{
    Valued56db0* output = context->output;
    Cleard56db0(output);
    output->tag = 0;
    void* destination = Destinationd56db0(context);
    if (destination && context->count >= 1) {
        if (Argumentd56db0(context, 0)->tag != 1) {
            Recordd56db0* record = Resolved56db0(Argumentd56db0(context, 0), context->scope);
            if (record) {
                Assignd56db0(destination, Readd56db0(&record->payload));
                return;
            }
        }
        Assignd56db0(destination, nullptr);
    }
}
