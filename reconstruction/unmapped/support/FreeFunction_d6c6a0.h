// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond6c6a0, Entryd6c6a0, Tabled6c6a0, Named6c6a0, type, entries, count, text, Fallbackd6c6a0, unknown00: GUESS(low)
#pragma once

extern "C" int __cdecl atoi(const char* text);

struct Entryd6c6a0 {
    unsigned char type;
};

struct Tabled6c6a0 {
    void* unknown00[10];
    Entryd6c6a0** entries;
    int count;
};

struct Named6c6a0 {
    const char* text;
};

bool Fallbackd6c6a0(Tabled6c6a0* table, void* context, Named6c6a0** name, bool flag);

bool Functiond6c6a0(Tabled6c6a0* table, void* context, Named6c6a0** name, bool flag);
