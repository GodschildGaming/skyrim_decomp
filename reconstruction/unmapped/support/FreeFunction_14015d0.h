// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14015d0, Context14015d0, table, owner, result, user, Record14015d0, prefix, field, dispatch14015d0, firstKey14015d0, secondKey14015d0, First14015d0, Second14015d0, TryField14015d0, TryRecord14015d0: GUESS(low)
#pragma once

#include <cstdint>

struct Context14015d0 {
    const void* table;
    void* owner;
    void** result;
    void* user;
};

struct Record14015d0 {
    std::uint64_t prefix[3];
    std::uint64_t field;
};

extern "C" {
    extern const char dispatch14015d0[];
    extern const char firstKey14015d0[];
    extern const char secondKey14015d0[];
    void First14015d0(Context14015d0*);
    void Second14015d0(Context14015d0*);
    bool TryField14015d0(Context14015d0*, const char*, void (*)(Context14015d0*), std::uint64_t*);
    bool TryRecord14015d0(Context14015d0*, const char*, void (*)(Context14015d0*), Record14015d0*, bool, bool);
}

void Function14015d0(void* owner, Record14015d0* record, void** result, void* user);
