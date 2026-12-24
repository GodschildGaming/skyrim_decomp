// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x34db20 Function34db20
// Adapted bodies: none.
#include "FreeFunction_34db20.h"

// Report whether the second flag was set and clear both flags after parsing.
bool Function34db20(void* context, void* args, void* object, void* target,
    void* script, void* locals, double* result, void* cursor)
{
    *result = 0.0;
    void* value = nullptr;
    if (!Parse34db20(context, args, cursor, object, target, script, locals, &value))
        return false;

    if (object) {
        if (Check34db20(object, 2))
            *result = 1.0;
        Clear34db20(object, 1);
        Clear34db20(object, 2);
    }
    return true;
}
