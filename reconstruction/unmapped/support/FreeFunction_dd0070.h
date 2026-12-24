// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondd0070, Objectdd0070, primary, secondary, tail, prefix, middle, member, remainder, Pooldd0070, Dispatchdd0070, table, reserved, release, deriveddd0070, seconddd0070, tailTabledd0070, destroyTaildd0070, basedd0070, baseSeconddd0070, destroyMemberdd0070, destroyBasedd0070, pooldd0070, freeSizeddd0070: GUESS(low)
#pragma once

struct Objectdd0070 {
    const void* primary;
    char prefix[0x18];
    const void* secondary;
    char middle[0x40];
    char member[0x28];
    const void* tail;
    char remainder[0x38];
};

struct Pooldd0070 {
    struct Dispatchdd0070 {
        void* reserved[12];
        void (*release)(Pooldd0070*, Objectdd0070*);
    }* table;
};

extern "C" {
    extern const void* deriveddd0070[];
    extern const void* seconddd0070[];
    extern const void* tailTabledd0070[];
    void destroyTaildd0070(const void**);
    extern const void* basedd0070[];
    extern const void* baseSeconddd0070[];
    void destroyMemberdd0070(void*);
    void destroyBasedd0070(Objectdd0070*);
    extern Pooldd0070* pooldd0070;
    void freeSizeddd0070(Objectdd0070*, unsigned long long);
}

Objectdd0070* Functiondd0070(Objectdd0070* object, unsigned flags);
