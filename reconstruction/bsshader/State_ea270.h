// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// BSGraphics::State: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view, the merged headers with this struct lack the constructor and the destructor
#pragma once

namespace BSGraphics
{
    // Its members are not declared: this unit uses none.
    struct State
    {
        State();   // callee at 0x101c190
        ~State();  // callee at 0x101c470
    };
}
extern BSGraphics::State g_graphicsState;
