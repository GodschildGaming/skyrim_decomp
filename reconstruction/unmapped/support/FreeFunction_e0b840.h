// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione0b840, Contexte0b840, log, table, fallback, overrideData, Datae0b840, storage, selectData, unknown00, unknown28, unknown40, ReadKeye0b840, Lookupe0b840, Applye0b840, Warne0b840, missingKeye0b840: GUESS(low)
#pragma once

struct Datae0b840 {
    char storage[0x3a0];
};

struct Contexte0b840 {
    char unknown00[0x20];
    char log[8];
    char unknown28[0x10];
    void* table;
    char unknown40[8];
    Datae0b840 fallback;
    Datae0b840* overrideData;

    Datae0b840& selectData()
    {
        if (overrideData) {
            return *overrideData;
        }
        return fallback;
    }
};

extern "C" {
    unsigned short ReadKeye0b840(Contexte0b840*, const unsigned*);
    void* Lookupe0b840(void*, unsigned*);
    void Applye0b840(void*, void*, unsigned);
    void Warne0b840(void*, const char*, unsigned);
    extern const char missingKeye0b840[];
}

void Functione0b840(Contexte0b840* context, const unsigned* value);  // compared: 0xe0b840
