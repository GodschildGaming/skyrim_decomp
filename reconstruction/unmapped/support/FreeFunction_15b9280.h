// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Stream15b9280, input, available, consumed, output, capacity, written, state, requestMemory, release, context, reserved, version_15b9280, initialize_15b9280, stream, level, version, size, process_15b9280, action, finish_15b9280, Function15b9280, length: GUESS(low)
#pragma once

struct Stream15b9280 {
    const void* input;
    unsigned available;
    unsigned consumed;
    void* output;
    unsigned capacity;
    unsigned written;
    void* state[2];
    void* (*requestMemory)(void*, unsigned, unsigned);
    void (*release)(void*, void*);
    void* context;
    unsigned reserved[4];
};

extern "C" {
    extern const char version_15b9280[];
    int initialize_15b9280(Stream15b9280* stream, int level, const char* version, unsigned size);
    int process_15b9280(Stream15b9280* stream, int action);
    int finish_15b9280(Stream15b9280* stream);
}

int Function15b9280(void* output, unsigned* length, const void* input, unsigned size, int level);
