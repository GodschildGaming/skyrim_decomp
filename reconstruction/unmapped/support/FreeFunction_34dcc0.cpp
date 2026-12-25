// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x34dcc0 Function34dcc0
// Adapted bodies: none.
#include "FreeFunction_34dcc0.h"

// Report the object flag as a numeric result after preparing the arguments.
bool Function34dcc0(void* context, void* data, void* subject, void* target,
                    void* state, void* object, double* result, void* options)
{
    *result = 0.0;
    unsigned index = 0x80000000u;
    if (!prepare34dcc0(context, data, options, subject, target, state, object, &index))
        return false;

    *result = 0.0;
    if (subject && object && test34dcc0(object, 0, 0x200000))
        *result = 1.0;
    return true;
}
