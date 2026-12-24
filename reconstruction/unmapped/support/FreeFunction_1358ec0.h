// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1358ec0, Entry1358ec0, Collection1358ec0, Owner1358ec0, ClearEntry1358ec0, ClearExternal1358ec0, ReleaseCollection1358ec0, ReleaseOwner1358ec0, first, second, count, entries, primary, collection, unknown, reserved, storage: GUESS(low)
#pragma once

#include <cstddef>

struct Entry1358ec0 { unsigned char storage[0x5a8]; };
struct Collection1358ec0 {
    void* first;
    void* second;
    void* reserved;
    std::size_t count;
// Inline entries occupy the variable-length tail of this allocation.
    Entry1358ec0 entries[];
};
struct Owner1358ec0 {
    unsigned char unknown[0xed0];
    Entry1358ec0 primary;
    Collection1358ec0 collection;
};

extern "C" void ClearEntry1358ec0(Entry1358ec0*);
extern "C" void ClearExternal1358ec0(Collection1358ec0*);
extern "C" void ReleaseCollection1358ec0(Collection1358ec0*);
extern "C" void ReleaseOwner1358ec0(Owner1358ec0*);

void Function1358ec0(Owner1358ec0* owner);
