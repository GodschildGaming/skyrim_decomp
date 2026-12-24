// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1389760, Text_1389760, data, unknown, end, reserved, local, get_1389760, prepare_1389760, append_1389760, write_1389760, allocator_1389760, release_1389760: GUESS(low)
#pragma once

void prepare_1389760(void*, void*);
void append_1389760(void*, void*);

extern "C" {
    extern void* allocator_1389760;
    extern void (*release_1389760)(char*);
}

void write_1389760(void*, const char*);

struct Text_1389760 {
    char* data;
    char unknown[8];
    char* end;
    char reserved[8];
    char local[0x710];

    explicit Text_1389760(unsigned code);

    char* get_1389760()
    {
        if (end == data)
            return local;
        return data;
    }

    ~Text_1389760()
    {
        if (data && allocator_1389760 && release_1389760)
            release_1389760(data);
    }
};

void Function1389760(void* output, void* input, unsigned short code);
