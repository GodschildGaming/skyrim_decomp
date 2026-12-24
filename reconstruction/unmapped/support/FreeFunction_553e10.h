// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function553e10, Provider553e10, provider, argument, Item553e10, references, Lease553e10, item, Methods553e10, unknown, acquire, reserved, notify, methods, Apply553e10: GUESS(low)
#pragma once

#include <intrin.h>

struct Item553e10 {
    virtual ~Item553e10() = default;
    long references;
};

struct Lease553e10 {
    Item553e10* item;

    inline ~Lease553e10()
    {
        auto* current = item;
// Release the acquired reference atomically.
        if (current && _InterlockedDecrement(&current->references) == 0) {
            delete current;
        }
    }
};

struct Provider553e10;
struct Methods553e10 {
    void (*unknown[2])();
    bool (*acquire)(Provider553e10*, Item553e10**);
    void (*reserved[9])();
    void (*notify)(Provider553e10*);
};

struct Provider553e10 {
    const Methods553e10* methods;
};

extern "C" bool Apply553e10(Item553e10* item, void* argument);

bool Function553e10(Provider553e10* provider, void* argument);
