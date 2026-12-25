// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14aad40, Buffer14aad40, bytes, cursor, Reader14aad40, Methods14aad40, unknown, read, methods, Result14aad40, text, owner, GetOwner14aad40, SetOwner14aad40, value, buffer, reader, length, result: GUESS(low)
#pragma once

#include <cstddef>

struct Buffer14aad40 {
    char bytes[4096];
    char* cursor;
};

struct Reader14aad40;
struct Methods14aad40 {
    void* unknown[4];
    int (*read)(Reader14aad40*, unsigned, char*);
};

struct Reader14aad40 {
    Methods14aad40* methods;
};

struct Result14aad40 {
    char* text;
    void* owner;
};

extern "C" void* GetOwner14aad40();
extern "C" void SetOwner14aad40(void** owner, void* value);

bool Function14aad40(Buffer14aad40* buffer, Reader14aad40* reader, unsigned length, Result14aad40* result);
