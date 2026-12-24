// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond1cd60, Ownerd1cd60, Objectd1cd60, Valued1cd60, Entryd1cd60, Sourced1cd60, reserved, refs, flags, data, object, owner, value, destroyd1cd60, released1cd60: GUESS(low)
#pragma once

struct Ownerd1cd60 {
    char reserved[16];
    unsigned refs;
};

struct Objectd1cd60 {
    char reserved[16];
    unsigned flags;
};

struct Valued1cd60 {
    void* data;
    Objectd1cd60* object;
};

struct Entryd1cd60 {
    Ownerd1cd60* owner;
    Valued1cd60 value;
};

struct Sourced1cd60 {
    Ownerd1cd60** owner;
    Valued1cd60* value;
};

extern "C" void destroyd1cd60(Ownerd1cd60*);
extern "C" void released1cd60(Objectd1cd60*);

void Functiond1cd60(Entryd1cd60* entry, const Sourced1cd60* source);
