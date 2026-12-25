// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x57d660 Function57d660
// Adapted bodies: none
#include "FreeFunction_57d660.h"

// Forwards g_defaultText57d660 when useDefault is nonzero, otherwise fallback.
void* Function57d660(std::uint32_t useDefault, void* /*unused*/, const char* fallback)
{
    const char* text = (useDefault != 0) ? g_defaultText57d660 : fallback;
    return Forward57d660(text);
}
