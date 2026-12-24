// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5596c0, Service5596c0, Reset5596c0, Slot5596c0, key5596c0, value5596c0, active5596c0, service5596c0, slots5596c0, count5596c0, available5596c0, Clear5596c0, limit5596c0, Registry5596c0, registry5596c0, unknown5596c0, prefix5596c0: GUESS(low)
#pragma once

struct Service5596c0 {
    virtual void Reset5596c0(unsigned) = 0;
};

struct Slot5596c0 {
    void* key5596c0;
    void* value5596c0;
    void* active5596c0;
};

struct Registry5596c0 {
    unsigned prefix5596c0;
    unsigned count5596c0;
    unsigned available5596c0;
    unsigned limit5596c0;
    char unknown5596c0[16];
    Slot5596c0* slots5596c0;
};

extern "C" {
    extern Service5596c0* service5596c0;
    extern Registry5596c0 registry5596c0;
    void Clear5596c0(Slot5596c0*, void**);
}

void Function5596c0();
