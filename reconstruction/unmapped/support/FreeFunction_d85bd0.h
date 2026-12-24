// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Viewd85bd0, Methodsd85bd0, Prefixd85bd0, Objectd85bd0, Resultd85bd0, Requestd85bd0, Selectd85bd0, Stored85bd0, Cleard85bd0, Functiond85bd0: GUESS(low)
// Methodsd85bd0::reserved, Methodsd85bd0::unknown, Methodsd85bd0::kind, Methodsd85bd0::blocked, Viewd85bd0::methods, Prefixd85bd0::unknown, Resultd85bd0::failed, Requestd85bd0::unknown, Requestd85bd0::result, Requestd85bd0::view, Requestd85bd0::gap, Requestd85bd0::context: GUESS(low)
#pragma once

#include <cstdint>

// Partial declaration for the secondary interface of a selectable object.
struct Viewd85bd0;
struct Methodsd85bd0 {
    void (*reserved[2])();
    unsigned (*kind)(Viewd85bd0*);
    void (*unknown[13])();
    bool (*blocked)(Viewd85bd0*);
};

struct Viewd85bd0 {
    Methodsd85bd0* methods;
};

struct Prefixd85bd0 {
    std::uint8_t unknown[32];
};

struct Objectd85bd0 : Prefixd85bd0, Viewd85bd0 {};

struct Resultd85bd0 {
    bool failed;
};

struct Requestd85bd0 {
    std::uint8_t unknown[8];
    Resultd85bd0* result;
    Viewd85bd0* view;
    std::uint8_t gap[24];
    void* context;
};

extern "C" {
    void Selectd85bd0(void*, Viewd85bd0*, Viewd85bd0*);
    void Stored85bd0(Resultd85bd0*, Objectd85bd0*);
    void Cleard85bd0(Resultd85bd0*);
}

void Functiond85bd0(Requestd85bd0* request);
