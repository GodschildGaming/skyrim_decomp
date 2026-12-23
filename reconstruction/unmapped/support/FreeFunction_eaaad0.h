// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Streameaaad0, Reserved0eaaad0, Reserved1eaaad0, Reserved2eaaad0, Reserved3eaaad0, Positioneaaad0, unknowneaaad0, handleeaaad0, Seekeaaad0, Functioneaaad0: GUESS(low)
#pragma once

struct Streameaaad0 {
    virtual void Reserved0eaaad0();
    virtual void Reserved1eaaad0();
    virtual void Reserved2eaaad0();
    virtual void Reserved3eaaad0();
    virtual int Positioneaaad0();
    unsigned char unknowneaaad0[24];
    void* handleeaaad0;
};

int Seekeaaad0(void*, int, int);

int Functioneaaad0(Streameaaad0* stream, int offset, int origin);
