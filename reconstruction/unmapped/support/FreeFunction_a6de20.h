// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona6de20, Recorda6de20, Texta6de20, base, kind, first, second, contents, left, right, data, metadata, CopyBasea6de20, SetTexta6de20, CopyContentsa6de20, g_emptya6de20: GUESS(low)
#pragma once

struct Texta6de20 {
    const char* data;
    unsigned long long metadata;
};

struct Recorda6de20 {
    unsigned char base[40];
    unsigned kind;
    Texta6de20 first;
    Texta6de20 second;
    unsigned char contents[24];
    void* left;
    void* right;
};

extern "C" {
    void CopyBasea6de20(Recorda6de20*, const Recorda6de20*);
    bool SetTexta6de20(Texta6de20*, const char*, unsigned);
    void CopyContentsa6de20(const void*, void*);
    extern const char g_emptya6de20[];
}

Recorda6de20* Functiona6de20(Recorda6de20* dst, const Recorda6de20* src);
