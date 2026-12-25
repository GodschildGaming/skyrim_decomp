// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1385380, Endpoint_1385380, Range_1385380, data, port, secure, mode, text, length, prefixA_1385380, prefixB_1385380, Compare_1385380, Length_1385380, Parse_1385380, Apply_1385380: GUESS(low)
#pragma once

#include <cstddef>

struct Endpoint_1385380 {
    unsigned char data[0x440];
    unsigned short port;
    bool secure;
    unsigned mode;
};

struct Range_1385380 {
    const char* text;
    size_t length;
};

extern "C" {
    extern const char* prefixA_1385380;
    extern const char* prefixB_1385380;
    int Compare_1385380(const char*, const char*, size_t);
    size_t Length_1385380(const char*);
    void Parse_1385380(Range_1385380&, const Range_1385380&);
    bool Apply_1385380(Endpoint_1385380*, const char*, size_t);
}

bool Function1385380(const char* text, unsigned short port, unsigned mode, Endpoint_1385380* endpoint);
