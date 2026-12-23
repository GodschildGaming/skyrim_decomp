// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1011f90, Entry1011f90, submitted, payload, unknown, Queue1011f90, methods, Methods1011f90, reserved, submit, g_queue1011f90, g_index1011f90, g_entries1011f90, prepare1011f90: GUESS(low)
#pragma once

struct Entry1011f90 {
    bool submitted;
    void* payload;
    unsigned char unknown[64];
};

struct Queue1011f90;

struct Methods1011f90 {
    void (*reserved[28])();
    void (*submit)(Queue1011f90*, void*);
};

struct Queue1011f90 {
    Methods1011f90* methods;
};

extern "C" {
    extern Queue1011f90* g_queue1011f90;
    extern unsigned g_index1011f90;
    extern Entry1011f90 g_entries1011f90[6];
    void prepare1011f90(Entry1011f90*);
}

void Function1011f90();
