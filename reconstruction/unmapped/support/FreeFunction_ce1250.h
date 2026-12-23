// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionce1250, Bufferce1250, Managerce1250, managerce1250, statece1250, initializece1250, allocatece1250, data, capacity: GUESS(low)
#pragma once

#include <cstdint>

struct Managerce1250;
extern "C" {
    extern Managerce1250 managerce1250;
    extern unsigned statece1250;
    void initializece1250(Managerce1250*, unsigned*);
    void* allocatece1250(Managerce1250*, unsigned, unsigned, bool);
}

struct Bufferce1250 {
    void* data;
    unsigned capacity;
};

bool Functionce1250(Bufferce1250* buffer, unsigned char alignment, unsigned count, unsigned stride);
