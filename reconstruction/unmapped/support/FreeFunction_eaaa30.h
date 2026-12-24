// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioneaaa30, Stream_eaaa30, unknown, file, reserved, error, mode, Flush_eaaa30, Read_eaaa30, Error_eaaa30: GUESS(low)
#pragma once

#include <cstddef>

int Flush_eaaa30(void* file);
std::size_t Read_eaaa30(void* buffer, std::size_t width, std::size_t count, void* file);
int* Error_eaaa30();

struct Stream_eaaa30 {
    unsigned char unknown[32];
    void* file;
    unsigned reserved;
    int error;
    unsigned mode;
};

int Functioneaaa30(Stream_eaaa30* stream, void* buffer, int size);
