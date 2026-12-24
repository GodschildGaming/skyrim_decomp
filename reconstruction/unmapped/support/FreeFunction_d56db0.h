// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond56db0, Contextd56db0, Valued56db0, Recordd56db0, unknown, output, storage, scope, count, tag, payload, Cleard56db0, Destinationd56db0, Argumentd56db0, Resolved56db0, Readd56db0, Assignd56db0: GUESS(low)
#pragma once

struct Valued56db0 {
    unsigned char tag;
};

struct Contextd56db0 {
    unsigned char unknown[8];
    Valued56db0* output;
    unsigned char storage[32];
    void* scope;
    int count;
};

struct Recordd56db0 {
    unsigned char unknown[0x98];
    unsigned char payload;
};

extern "C" {
    void Cleard56db0(Valued56db0*);
    void* Destinationd56db0(Contextd56db0*);
    Valued56db0* Argumentd56db0(Contextd56db0*, unsigned);
    Recordd56db0* Resolved56db0(Valued56db0*, void*);
    void* Readd56db0(void*);
    void Assignd56db0(void*, void*);
}

void Functiond56db0(Contextd56db0* context);
