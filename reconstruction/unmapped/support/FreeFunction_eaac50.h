// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioneaac50, Streameaac50, handle, error, mode, flusheaac50, writeeaac50, lastErroreaac50, unknown, reserved: GUESS(low)
#pragma once

#include <cstddef>

struct Streameaac50 {
    char unknown[32];
    void* handle;
    unsigned reserved;
    int error;
    unsigned mode;
};

extern "C" int flusheaac50(void*);
extern "C" std::size_t writeeaac50(const void*, std::size_t, std::size_t, void*);
extern "C" int* lastErroreaac50();

int Functioneaac50(Streameaac50* stream, const void* data, int count);
