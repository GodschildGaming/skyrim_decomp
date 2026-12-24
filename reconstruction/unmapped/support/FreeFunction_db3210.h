// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondb3210, Objectdb3210, Shareddb3210, Partdb3210, Pooldb3210, Slotsdb3210, primary, secondary, part, shared, references, prefix, reserved, slots, dispose, primaryTabledb3210, secondaryTabledb3210, partTabledb3210, pooldb3210, destroyPartdb3210, releasedb3210, destroyBasedb3210, freeSizeddb3210: GUESS(low)
#pragma once

struct Shareddb3210 {
    char prefix[16];
    unsigned references;
};

struct Partdb3210 {
    const void* slots;
};

struct Objectdb3210 {
    const void* primary;
    char prefix[24];
    const void* secondary;
    char reserved[64];
    Shareddb3210* shared;
    Partdb3210 part;
};

struct Pooldb3210 {
    struct Slotsdb3210 {
        void* reserved[12];
        void (*dispose)(Pooldb3210*, Objectdb3210*);
    } *slots;
};

extern "C" const void* primaryTabledb3210[];
extern "C" const void* secondaryTabledb3210[];
extern "C" const void* partTabledb3210[];
extern "C" Pooldb3210* pooldb3210;
extern "C" void destroyPartdb3210(Partdb3210*);
extern "C" void releasedb3210(Shareddb3210*);
extern "C" void destroyBasedb3210(Objectdb3210*);
extern "C" void freeSizeddb3210(Objectdb3210*, unsigned);

extern "C" Objectdb3210* Functiondb3210(Objectdb3210* object, unsigned flags);
