// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Reader6adbd0, Methods6adbd0, unknown, read, methods, Context6adbd0, prefix, reader, Keys6adbd0, first, second, GetKeys6adbd0, Function6adbd0, context: GUESS(low)
#pragma once

struct Reader6adbd0;
struct Methods6adbd0 {
    void* unknown[16];
    bool (*read)(Reader6adbd0*, const void*, float*);
};

struct Reader6adbd0 {
    Methods6adbd0* methods;
};

struct Context6adbd0 {
    char prefix[0x38];
    Reader6adbd0 reader;
};

struct Keys6adbd0 {
    char prefix[0x538];
    void* first;
    void* second;
};

extern "C" Keys6adbd0* GetKeys6adbd0();

bool Function6adbd0(Context6adbd0* context, float* first, float* second);
