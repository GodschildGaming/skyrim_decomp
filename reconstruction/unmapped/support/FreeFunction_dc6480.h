// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondc6480, Statedc6480, Flagdc6480, Entrydc6480, Ownerdc6480, active, flag, source, count, value, refs, receiver, unknown, unknown10, Resetdc6480, Contextdc6480, Acquiredc6480, Lookupdc6480, Senddc6480, Releasedc6480: GUESS(low)
#pragma once

struct Flagdc6480 {
    bool active;
};

struct Statedc6480 {
    unsigned char unknown[8];
    Flagdc6480* flag;
    unsigned char unknown10[32];
    void* source;
    unsigned count;
};

struct Entrydc6480 {
    void* value;
    unsigned char unknown[8];
    unsigned refs;
};

struct Ownerdc6480 {
    unsigned char unknown[0x2be0];
    void* receiver;
};

extern "C" {
    void Resetdc6480(Flagdc6480*);
    void* Contextdc6480(Statedc6480*, unsigned);
    void Acquiredc6480(void*, Entrydc6480**, void*, int, bool);
    Ownerdc6480* Lookupdc6480(void*);
    void Senddc6480(void*, void*);
    void Releasedc6480(Entrydc6480*);
}

void Functiondc6480(Statedc6480* state);
