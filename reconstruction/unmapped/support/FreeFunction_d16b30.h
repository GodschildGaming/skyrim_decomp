// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond16b30, Objectd16b30, Counterd16b30, Sharedd16b30, Allocatord16b30, Tabled16b30, unknown, gap, references, shared, resource, buffer, state, counter, table, release, allocatord16b30, disposed16b30, cleard16b30, closed16b30, destroyd16b30, finishd16b30, Resourced16b30, resetd16b30, pointer: GUESS(low)
#pragma once

struct Counterd16b30 {
    unsigned char unknown[16];
    unsigned references;
};

struct Sharedd16b30 {
    int references;
};

extern "C" void closed16b30(void*);

struct Resourced16b30 {
    void* pointer;

    void resetd16b30() {
        if (pointer)
            closed16b30(pointer);
        pointer = nullptr;
    }
};

struct Objectd16b30 {
    unsigned char unknown[112];
    Sharedd16b30* shared;
    Resourced16b30 resource;
    void* buffer;
    unsigned char gap[24];
    unsigned char state[32];
    Counterd16b30* counter;
};

struct Allocatord16b30;
struct Tabled16b30 {
    void* unknown[12];
    void (*release)(Allocatord16b30*, void*);
};

struct Allocatord16b30 {
    Tabled16b30* table;
};

extern "C" {
    extern Allocatord16b30* allocatord16b30;
    void disposed16b30(Counterd16b30*);
    void cleard16b30(void*);
    void destroyd16b30(Sharedd16b30*);
    void finishd16b30(Objectd16b30*);
}

void Functiond16b30(Objectd16b30* object);
