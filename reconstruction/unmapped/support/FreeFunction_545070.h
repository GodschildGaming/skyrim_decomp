// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function545070, Entry_545070, Array_545070, handle, unknown08, state, flags, local, heap, size, data, Release_545070, State_545070, Base_545070, value, Free_545070: GUESS(low)
#pragma once

struct Base_545070 {
    void* handle;
    void* unknown08;
    ~Base_545070();
};

struct State_545070 {
    unsigned value;
    ~State_545070();
};

struct Entry_545070 : Base_545070 {
    State_545070 state;
    ~Entry_545070();
};

struct Array_545070 {
    int flags;
    union {
        Entry_545070 local[1];
        Entry_545070* heap;
    };
    unsigned size;

    Entry_545070* data() { return flags < 0 ? local : heap; }
};

void Release_545070(Entry_545070* entry);
inline Entry_545070::~Entry_545070()
{
    if (handle) {
        Release_545070(this);
        state.value = 0;
    }
}
void Free_545070(Array_545070* array);

void Function545070(Array_545070* array, bool releaseStorage);  // compared: 0x545070
