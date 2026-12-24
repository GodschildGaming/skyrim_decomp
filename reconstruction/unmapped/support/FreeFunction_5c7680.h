// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5c7680, Pair5c7680, Keys5c7680, Key5c7680, GetKeys5c7680, Resolve5c7680, first, second, enabled, unknown, value: GUESS(low)
#pragma once

struct Pair5c7680 {
    void* first;
    void* second;
    bool enabled;
};

struct Keys5c7680 {
    unsigned char unknown[0x38];
    const char* first;
    const char* second;
};

struct Key5c7680 {
    const char* value;
    explicit Key5c7680(const char*);
    ~Key5c7680();
};

Keys5c7680* GetKeys5c7680();
void* Resolve5c7680(void*, const Key5c7680&, bool);

Pair5c7680* Function5c7680(Pair5c7680* pair, void*, void* context, bool enabled);
