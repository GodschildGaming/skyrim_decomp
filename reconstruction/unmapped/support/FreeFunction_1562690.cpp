// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x1562690 Function1562690
// Adapted bodies: none
#include "FreeFunction_1562690.h"

// Formats two strings using g_fmtA_1b4a140 and g_fmtB_1b4a160 and dispatches each with ctx, arg4, and arg5.
void Function1562690(void* ctx,
                     const char* arg2,
                     std::uint32_t arg3,
                     void* arg4,
                     void* arg5,
                     const char* arg6)
{
    char buf[0x104];
    const char* const suffix = arg6 != nullptr ? arg6 : g_emptyString_1b58020;
    FormatString_118990(buf, sizeof(buf), g_fmtA_1b4a140, arg2, arg3, suffix);
    Dispatch_1562920(ctx, buf, arg4, arg5);
    FormatString_118990(buf, sizeof(buf), g_fmtB_1b4a160, arg2, arg3, suffix);
    Dispatch_1562920(ctx, buf, arg4, arg5);
}
