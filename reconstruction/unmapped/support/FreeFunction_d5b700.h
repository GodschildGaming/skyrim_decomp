// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Typed5b700, virtual, Reservedd5b700, Resettabled5b700, Kindd5b700, Noded5b700, unknown, type, data, next, unknown38, count, active, Stated5b700, fallback, unknownB0, flags, unknownEC, status, unknown30C, primary, Checkd5b700, node, Functiond5b700, state, Actived5b700: GUESS(low)
#pragma once

struct Typed5b700 {
    virtual void Reservedd5b700();
    virtual void Resettabled5b700();
    virtual unsigned Kindd5b700();
};

struct Noded5b700 {
    char unknown[32];
    Typed5b700 type;
    void* data;
    Noded5b700* next;
    char unknown38[56];
    unsigned short count;
    bool active;
};

struct Stated5b700 {
    char unknown[168];
    Noded5b700* fallback;
    char unknownB0[56];
    unsigned flags;
    char unknownEC[540];
    int status;
    char unknown30C[12];
    Noded5b700* primary;
};

extern bool Checkd5b700(Noded5b700* node);

bool Functiond5b700(Stated5b700* state);
