// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Input_136dba0, data, enabled, Enabled_136dba0, Free_136dba0, Reset_136dba0, Prepare_136dba0, Buffer_136dba0, reserved, local, metadata, storage, text, Fill_136dba0, Send_136dba0, Function136dba0, destination, options, input: GUESS(low)
#pragma once

struct Input_136dba0 {
    const char* data;
    bool enabled;
};

extern "C" {
extern void* Enabled_136dba0;
extern void (*Free_136dba0)(char*);
}
void Reset_136dba0(void*);
void Prepare_136dba0(void*, void*);

struct Buffer_136dba0 {
    char* data;
    void* reserved;
    char* local;
    void* metadata;
    char storage[1808];

    inline const char* text() const { return local == data ? storage : data; }
    inline ~Buffer_136dba0()
    {
        if (data && Enabled_136dba0 && Free_136dba0)
            Free_136dba0(data);
    }
};

Buffer_136dba0 Fill_136dba0(const char*);
void Send_136dba0(void*, const char*);
void Function136dba0(void* destination, void* options, Input_136dba0* input);
