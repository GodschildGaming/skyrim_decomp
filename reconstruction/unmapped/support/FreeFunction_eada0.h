// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioneada0, Objecteada0, table, g_objecteada0, g_tableeada0, Initializeeada0, Cleanupeada0, Registereada0: GUESS(low)
#pragma once

struct Objecteada0 {
    const void* table;
};

extern "C" {
    extern Objecteada0 g_objecteada0;
    extern const void* const g_tableeada0[];
    void Initializeeada0(Objecteada0* object, int mode);
    void Cleanupeada0();
    int Registereada0(void (*callback)());
}

void Functioneada0();
