// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function10bbf0, Block10bbf0, Name10bbf0, Entry10bbf0, Read10bbf0, First10bbf0, Second10bbf0, Resolve10bbf0, Allocate10bbf0, Failure10bbf0, defaultName10bbf0, words, text, unknown, first, second, name, flags, block: GUESS(low)
#pragma once

#include <cstddef>

struct Block10bbf0 {
    unsigned words[11];
};

struct Name10bbf0 {
    wchar_t text[13];
};

struct Entry10bbf0 {
    unsigned char unknown[16];
    void* first;
    void* second;
    Name10bbf0* name;
    unsigned flags;
    Block10bbf0 block;
};

extern "C" {
    extern Block10bbf0* (*Read10bbf0)(void*, Block10bbf0*);
    extern void* (*First10bbf0)(void*);
    extern void* (*Second10bbf0)(void*);
    void* Resolve10bbf0(void*);
    extern Name10bbf0* (*Allocate10bbf0)(std::size_t, std::size_t);
    [[noreturn]] __declspec(dllimport) void Failure10bbf0();
    extern const Name10bbf0 defaultName10bbf0;
}

void Function10bbf0(Entry10bbf0* entry, void*, void* source);
