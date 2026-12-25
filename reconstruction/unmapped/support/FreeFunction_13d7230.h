// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13d7230, Buffer13d7230, capacity13d7230, length13d7230, bytes13d7230, channel13d7230, format13d7230, message13d7230, suppressed13d7230, enabled13d7230, threshold13d7230, logError13d7230, shouldReport13d7230, report13d7230: GUESS(low)
#pragma once

#include <cstddef>

struct Buffer13d7230 {
    std::size_t capacity13d7230;
    std::size_t length13d7230;
    char bytes13d7230[1];
};

extern "C" {
    extern int channel13d7230;
    extern const char format13d7230[];
    extern const char message13d7230[];
    bool suppressed13d7230(int, int);
    bool enabled13d7230();
    int threshold13d7230(int);
    void logError13d7230(int, const char*, const char*);
    bool shouldReport13d7230(int, int);
    void report13d7230(int, const char*, const char*);
}

void Function13d7230(Buffer13d7230* buffer, std::size_t offset, char value, std::size_t count);
