// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function58aac0, Source_58aac0, Buffer_58aac0, Text_58aac0, Reader_58aac0, fallback_58aac0, Prepare_58aac0, Read_58aac0: GUESS(low)
// unknown, name, data, size, assign, storage, ready, finish: GUESS(low)
#pragma once

#include <cstdint>

struct Source_58aac0
{
    unsigned char unknown[0x20];
    const char* name;
};

struct Buffer_58aac0
{
    char* data = nullptr;
    unsigned size = 0;

    ~Buffer_58aac0();
};

struct Text_58aac0 : Buffer_58aac0
{
    Text_58aac0(const Text_58aac0&);
    ~Text_58aac0();
    void assign(const char*, unsigned);
    Text_58aac0(const char* name)
    {
        assign(name, 0);
    }
};

struct Reader_58aac0
{
    std::uint64_t storage[46];

    explicit Reader_58aac0(Text_58aac0);
    ~Reader_58aac0();
    bool ready();
    void finish();
};

extern const char fallback_58aac0[];
void Prepare_58aac0(Source_58aac0*);
void Read_58aac0(void*, Reader_58aac0*);

void Function58aac0(Source_58aac0* source, void* output);  // compared: 0x58aac0
