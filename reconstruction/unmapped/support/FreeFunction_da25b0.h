// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionda25b0, Objectda25b0, Sourceda25b0, Bufferda25b0, Primaryda25b0, Secondaryda25b0, Baseda25b0, Findda25b0, Attachda25b0, Prepareda25b0, Finishda25b0, table, unknown, part, context, data: GUESS(low)
#pragma once

struct Objectda25b0 {
    const void* table;
    char unknown[24];
    const void* part;
};

struct Sourceda25b0 {
    char unknown[240];
    void* context;
};

struct Bufferda25b0 {
    char data[24];
};

extern "C" {
    extern const char Primaryda25b0[];
    extern const char Secondaryda25b0[];
    void Baseda25b0(Objectda25b0*, Sourceda25b0*);
    void* Findda25b0(void*, unsigned);
    void Attachda25b0(const void**, void**, void*);
    void Prepareda25b0(Bufferda25b0*);
    void Finishda25b0(Objectda25b0*, Sourceda25b0*, Bufferda25b0*);
}

extern "C" Objectda25b0* Functionda25b0(Objectda25b0* object, Sourceda25b0* source);
