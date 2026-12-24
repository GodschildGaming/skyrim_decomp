// Source exposure: mixed (the pinned image listing; CrashLogger PDB names seen, none used here).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Sourcee48d0, Holdere48d0, GetSourcee48d0, g_holdere48d0, source: GUESS(low) STANDIN
#pragma once

struct Sourcee48d0;

struct Holdere48d0
{
    explicit Holdere48d0(Sourcee48d0* a_source);

    Sourcee48d0* source;  // 00
};

Sourcee48d0* GetSourcee48d0();

extern Holdere48d0 g_holdere48d0;
