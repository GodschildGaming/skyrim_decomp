// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1608780, Record_1608780, Text_1608780, prefix, tagged, unknown, cached, data, release_1608780, assign_1608780: GUESS(low)
#pragma once

#include <cstdint>

#include <cstring>

struct Text_1608780 {
    unsigned char prefix[12];
    char data[1];
};

struct Record_1608780 {
    unsigned char prefix[0xb0];
    std::uintptr_t tagged;
    unsigned char unknown[0x20];
    void* cached;
};

extern "C" void release_1608780(void*);
extern "C" void assign_1608780(std::uintptr_t*, const char*);

void Function1608780(Record_1608780* record, const char* value);
