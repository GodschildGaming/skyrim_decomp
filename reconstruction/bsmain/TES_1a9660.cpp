// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names; an FO4 PDB name via the shared AutoMemContext header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// context (local name): GUESS(low)
// Adapted bodies: none; the shared AutoMemContext header carries its own sibling credit.
// 0x1a9660 TES::Function1a9660
#include "TES_1a9660.h"

void TES::Function1a9660()
{
    AutoMemContext context(kShutdownMemoryContext);

    g_jobList219e7d8.reset();
    g_jobList219e7e0.reset();

    Function3ce9c0();
    Function50aa60();
    Function504cc0();
    Function510860();
    Function423cc0();
    Function435be0();
    Function438db0();
    if (g_shutdownTarget21a05f0) {
        g_shutdownTarget21a05f0->Function3b8400();
        g_shutdownTarget21a05f0 = nullptr;
    }
    Function25bf30();
    Function105e2c0();
    Function3ff440();
    Function24c510();
    Function2b7960(true);
}
