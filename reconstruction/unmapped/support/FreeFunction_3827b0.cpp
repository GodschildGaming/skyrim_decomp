// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x3827b0 Function3827b0
// Adapted bodies: none.

#include "FreeFunction_3827b0.h"

// Prints the editor ID and typed value of a_global to the console and returns 1.
std::uint32_t Function3827b0(GlobalForm_3827b0* a_global)
{
    // NOTE: original function does not check g_console_3827b0 for null when a_global is non-null.
    if (a_global) {
        switch (a_global->type30) {
        case 'f': {
            ConsoleLog_3827b0* log = g_console_3827b0;
            double val = static_cast<double>(a_global->value34);
            log->Print_3827b0(g_fmtFloat_3827b0, a_global->GetEditorID_3827b0(), val);
            break;
        }
        case 'l': {
            std::int32_t val = static_cast<std::int32_t>(a_global->value34);
            ConsoleLog_3827b0* log = g_console_3827b0;
            log->Print_3827b0(g_fmtInt_3827b0, a_global->GetEditorID_3827b0(), val);
            break;
        }
        case 's': {
            std::int16_t val = static_cast<std::int16_t>(a_global->value34);
            ConsoleLog_3827b0* log = g_console_3827b0;
            log->Print_3827b0(g_fmtInt_3827b0, a_global->GetEditorID_3827b0(), val);
            break;
        }
        }
    }

    return 1u;
}
