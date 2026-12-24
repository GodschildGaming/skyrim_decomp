// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function156d9e0, String156d9e0, data, Header156d9e0, length, Format156d9e0, Allocate156d9e0, Copy156d9e0, g_format156d9e0: GUESS(low)
#pragma once

#include <cstdint>

struct Header156d9e0 {
    std::uint64_t length;
};

struct String156d9e0 {
    char* data;
};

extern "C" {
extern const char g_format156d9e0[];
void Format156d9e0(char* buffer, unsigned capacity, const char* format, unsigned value);
char* Allocate156d9e0(std::uint64_t length);
void Copy156d9e0(char* destination, const char* source, std::uint64_t count);
}

String156d9e0* Function156d9e0(String156d9e0* result, unsigned value);
