// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionac8c0, Stateac8c0, table, value, g_initializedac8c0, g_stateac8c0, g_tableac8c0, cleanupac8c0, registerExitac8c0, callback: GUESS(low)
#pragma once

struct Stateac8c0
{
    const void* table;
    void* value;
};

extern "C" bool g_initializedac8c0;
extern "C" Stateac8c0 g_stateac8c0;
extern "C" const void* const g_tableac8c0[];
extern "C" void cleanupac8c0();
extern "C" int registerExitac8c0(void (*callback)());

int Functionac8c0();
