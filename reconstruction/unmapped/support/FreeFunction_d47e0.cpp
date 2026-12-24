// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-os.json
// 0xd47e0 Functiond47e0
// Adapted bodies: none.
#include "FreeFunction_d47e0.h"

// Initialize the global setting and register its cleanup at exit.
void Functiond47e0()
{
    Initialize_d47e0(&g_setting_d47e0, g_name_d47e0, -1, g_default_d47e0);
    atexit(Cleanup_d47e0);
}
