// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through BSTimer_ce8350.h; the 2013 map names).
// Code origin: original; the static object has the type that its initialiser at 0xc2860 sets up.
// SPDX-License-Identifier: CC0-1.0
// BSTimer: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included BSTimer_ce8350.h
// BSTimer_17ac770, ReleaseSmoothingBuffer, a_runTimeMS: GUESS(low)
// appTimer: SYMBOLS(tesv-2013-map); that this timer is the one of that name is a guess from its use in the main loop
#pragma once

#include "BSTimer_ce8350.h"

// The engine timer with its lifetime. The shared BSTimer declares neither a constructor nor a destructor.
class BSTimer_17ac770 : public BSTimer
{
public:
    explicit BSTimer_17ac770(std::uint32_t a_runTimeMS);  // the function at 0xce8350, declared only; not compared here
    ~BSTimer_17ac770() { ReleaseSmoothingBuffer(); }

    // Callee at 0xce3e00, declared only. The merged FreeFunction_ce3e00 types the same code as a free function on a
    // placeholder struct; its two fields are smoothingBuffer and smoothingSampleCount of this class.
    void ReleaseSmoothingBuffer();
};
static_assert(sizeof(BSTimer_17ac770) == 0x40, "BSTimer_17ac770 size");

extern BSTimer_17ac770 appTimer;
