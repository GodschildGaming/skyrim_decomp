// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x5e8af0 Function5e8af0
// Adapted bodies: none.
#include "FreeFunction_5e8af0.h"

// Update the bound property when the scaled reading changes beyond tolerance.
void Function5e8af0()
{
    const float scale = g_scale5e8af0;
    const float value = Read5e8af0(g_source5e8af0) * scale;
    if (std::fabs(value - g_previous5e8af0) > g_threshold5e8af0) {
        if (Target5e8af0* target = Find5e8af0(0x92)) {
            void* binding;
            Bind5e8af0(&binding, &target->property);
            Set5e8af0(&binding, value);
        }
        g_previous5e8af0 = value;
    }
}
