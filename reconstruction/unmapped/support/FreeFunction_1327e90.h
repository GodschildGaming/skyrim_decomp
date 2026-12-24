// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1327e90, Scratch_1327e90, data, limit, reserved, reservedTail, ApplyBuffer_1327e90, storage, g_active_1327e90, g_release_1327e90, Initialize_1327e90, Build_1327e90, Apply_1327e90: GUESS(low)
#pragma once

extern void* g_active_1327e90;
extern void (*g_release_1327e90)(void*);

extern void Apply_1327e90(void*, const char*);

struct Scratch_1327e90 {
    char* data;
    void* reserved;
    void* limit;
    void* reservedTail;
    char storage[0x710];

    void ApplyBuffer_1327e90(void* destination) const
    {
        Apply_1327e90(destination, limit == data ? storage : data);
    }

    inline ~Scratch_1327e90()
    {
        if (data && g_active_1327e90 && g_release_1327e90) {
            g_release_1327e90(data);
        }
    }
};

extern void Initialize_1327e90(void*, void*);
extern Scratch_1327e90 Build_1327e90(void*);

void Function1327e90(void* destination, void* input);
