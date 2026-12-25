// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Value_dc7180, data, unknown, references, Context_dc7180, destination, Lookup_dc7180, Compare_dc7180, g_key_dc7180, Read_dc7180, Apply_dc7180, Destroy_dc7180, Forward_dc7180, Functiondc7180, self, source, name, reader, extra: GUESS(low)
#pragma once

struct Value_dc7180 {
    void* data;
    char unknown[8];
    unsigned references;
};

struct Context_dc7180 {
    char unknown[0x2be0];
    void* destination;
};

extern "C" {
    Context_dc7180* Lookup_dc7180(void*);
    int Compare_dc7180(const char*, const char*);
    extern const char g_key_dc7180[];
    void Read_dc7180(void*, Value_dc7180**, void*, int, bool);
    void Apply_dc7180(void*, void*);
    void Destroy_dc7180(Value_dc7180*);
    bool Forward_dc7180(void*, void*, const char***, void*, void*);
}

bool Functiondc7180(void* self, void* source, const char*** name, void* reader, void* extra);
