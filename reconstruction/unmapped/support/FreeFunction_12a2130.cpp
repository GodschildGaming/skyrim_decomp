// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12a2130 Function12a2130

#include "FreeFunction_12a2130.h"

// Clears a_self, assigns a_str when non-null or logs a warning when a_str is null, and returns a_self.
Text_12a2130* Function12a2130(Text_12a2130* a_self, const char* a_str)
{
    // NOTE: original function does not check a_self for null.
    a_self->size18 = 0u;
    a_self->inline20[0] = '\0';
    a_self->end08 = a_self->begin00;

    if (a_str == nullptr) {
        if (!Check1_128c360(g_logId20d5024, 3)) {
            if (Check2_128c380() && GetLevel_128c340(g_logId20d5024) <= 3) {
                Log1_12586a0(3, g_msg1acd380, g_tag1acd328);
            }
            if (Check3_128c1a0(3, g_logId20d5024)) {
                Log2_12586e0(3, g_msg1acd380, g_tag1acd328);
            }
        }
        return a_self;
    }

    Assign_1270a00(a_self, a_str, StrLen_128eb90(a_str));
    return a_self;
}
