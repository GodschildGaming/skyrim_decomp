// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdf2e00 Functiondf2e00
// Adapted bodies: none.
#include "FreeFunction_df2e00.h"

// Forward a named request with the combined flags when its required inputs exist.
bool Functiondf2e00(Context_df2e00* context, const char* name, void* data, void* extra, unsigned flags)
{
    if (!name || !*name || !data || !context->target)
        return false;
    return submit_df2e00(context->target, name, data, extra, flags | context->flags);
}
