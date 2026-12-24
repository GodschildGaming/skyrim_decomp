// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona775d0, Sourcea775d0, Detaila775d0, ReleaseSourcea775d0, ReleaseDetaila775d0, Formata775d0, g_emptya775d0, g_formata775d0, prefix, name, code, text: GUESS(low)
#pragma once

struct Sourcea775d0;
struct Detaila775d0;

extern "C" {
    extern const char g_emptya775d0[];
    extern const char g_formata775d0[];
    void ReleaseSourcea775d0(Sourcea775d0*);
    void ReleaseDetaila775d0(Detaila775d0*);
}

void Formata775d0(void*, const char*, void*, const char*, int, const char*, int);

struct Sourcea775d0 {
    unsigned char prefix[24];
    const char* name;

    inline ~Sourcea775d0() { ReleaseSourcea775d0(this); }
};

struct Detaila775d0 {
    int code;
    const char* text;

    inline ~Detaila775d0() { ReleaseDetaila775d0(this); }
};

void Functiona775d0(void* context, Sourcea775d0 source, Detaila775d0 detail, int value, void* output);
