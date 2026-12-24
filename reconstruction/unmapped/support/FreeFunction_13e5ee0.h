// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Writer13e5ee0, unknown, length, reserved, started, separator, prefix13e5ee0, suffix13e5ee0, Append13e5ee0, WriteText13e5ee0, Function13e5ee0, writer, text: GUESS(low)
#pragma once

#include <cstdint>

struct Writer13e5ee0 {
    char unknown[24];
    std::uint64_t length;
    char reserved[0xfa0];
    bool started;
    char separator;
};

extern "C" {
extern const char prefix13e5ee0[];
extern const char suffix13e5ee0[];
void Append13e5ee0(Writer13e5ee0*, const char*, unsigned);
void WriteText13e5ee0(Writer13e5ee0*, const char*);
}

bool Function13e5ee0(Writer13e5ee0* writer, const char* text);  // compared: 0x13e5ee0
