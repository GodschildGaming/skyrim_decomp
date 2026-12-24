// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x686070 Function686070
// Adapted bodies: none.
#include "FreeFunction_686070.h"

// Check the selected object for an active state above the threshold.
bool Function686070(const void* object)
{
    return object == g_selected686070 && g_state686070->active &&
           g_state686070->value > g_threshold686070;
}
