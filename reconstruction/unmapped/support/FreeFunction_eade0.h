// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioneade0, Objecteade0, table, objecteade0, tableeade0, initializeeade0, cleanupeade0, registereade0: GUESS(low)
#pragma once

struct Objecteade0
{
    const void* table;
};

extern "C" {
    extern Objecteade0 objecteade0;
    extern const void* const tableeade0[];
    void initializeeade0(Objecteade0* object, unsigned mode);
    void cleanupeade0();
    int registereade0(void (*callback)());
}

void Functioneade0();
