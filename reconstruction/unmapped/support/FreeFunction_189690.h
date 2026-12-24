// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function189690, Text189690, Data189690, Source189690, Methods189690, Record189690, Set189690, Append189690, Format189690, Resolve189690, Name189690, data, size, unknown, table, source: GUESS(low)
#pragma once

struct Data189690 {
    char* data = nullptr;
    unsigned size = 0;
    ~Data189690();
};

struct Text189690 : Data189690 {
    explicit Text189690(const char* name)
    {
        if (name && *name)
            Set189690(name, 0);
    }
    void Set189690(const char*, unsigned);
    void Append189690(const Text189690&);
    void Format189690(void*, unsigned);
};

struct Source189690;
struct Methods189690 {
    void* unknown[5];
    const char* (*Name189690)(Source189690*);
};

struct Source189690 {
    Methods189690* table;
};

struct Record189690 {
    unsigned char unknown[32];
    Source189690 source;
};

const char* Resolve189690(void*);

void Function189690(Text189690* out, Record189690* record, void* extra, void* format, unsigned flags);
