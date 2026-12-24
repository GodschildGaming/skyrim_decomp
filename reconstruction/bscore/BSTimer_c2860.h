// Source exposure: mixed (the pinned image listing and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the timer layout is the one of the merged BSTimer_ce8350.h.
// SPDX-License-Identifier: CC0-1.0
// BSTimer: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTimer_c2860, a_runTimeMS, g_timer_3258d50: GUESS(low)
#pragma once

#include "BSTimer_ce8350.h"

// The merged BSTimer declares the function at 0xce8350 as InitTimer and has no constructor or destructor.
// The recovered symbol names call it the constructor, and a static timer needs both members.
class BSTimer_c2860 : public BSTimer
{
public:
    explicit BSTimer_c2860(std::uint32_t a_runTimeMS);  // callee at 0xce8350, declared only
    ~BSTimer_c2860();                                   // declared only
};
static_assert(sizeof(BSTimer_c2860) == 0x40, "BSTimer_c2860 size");

extern BSTimer_c2860 g_timer_3258d50;
