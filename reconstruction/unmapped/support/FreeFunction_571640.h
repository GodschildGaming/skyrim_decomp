// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function571640, Value571640, managed571640, Source571640, View571640, context, flags, data, indirect, prefix, table, key571640, readValue571640, lookup571640, activate571640, releaseValue571640: GUESS(low)
#pragma once

struct Value571640;
void releaseValue571640(void*, Value571640*, const void*);

struct Value571640 {
    void* context = nullptr;
    unsigned flags = 0;
    union {
        const char* data;
        const char** indirect;
    };

    bool managed571640() const { return (flags & 0x40) != 0; }

    ~Value571640()
    {
        if (managed571640())
            releaseValue571640(context, this, indirect);
    }
};

struct Source571640 {
    void* context;
    unsigned flags;
    void* data;
};

struct View571640 {
    char prefix[0x160];
    void* table;
};

extern "C" const char key571640[];
void readValue571640(void*, void*, const char*, Value571640*, bool);
void* lookup571640(void**, const char*);
void activate571640(void*);

void Function571640(View571640* view, Source571640* source);
