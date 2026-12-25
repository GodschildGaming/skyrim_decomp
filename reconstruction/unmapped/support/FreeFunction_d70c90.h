// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond70c90, Signs_d70c90, Provider_d70c90, Holder_d70c90, Format_d70c90, Reserved0_d70c90, Reserved1_d70c90, GetSigns_d70c90, unknown, prefix, reserved, Prepend_d70c90, positive, negative, provider, holder, flags, cursor, context: GUESS(low)
#pragma once

struct Signs_d70c90 {
    char unknown[32];
    unsigned positive;
    unsigned negative;
};

struct Provider_d70c90 {
    virtual void Reserved0_d70c90() = 0;
    virtual void Reserved1_d70c90() = 0;
    virtual const Signs_d70c90* GetSigns_d70c90() = 0;
};

struct Holder_d70c90 {
    char unknown[32];
    Provider_d70c90* provider;
};

struct Format_d70c90 {
    char prefix[8];
    Holder_d70c90* holder;
    char unknown[21];
    signed char flags;
    char* cursor;
    char reserved[16];
    char context[1];
};

char* Prepend_d70c90(void*, char*, unsigned);

void Functiond70c90(Format_d70c90* format, bool negative);
