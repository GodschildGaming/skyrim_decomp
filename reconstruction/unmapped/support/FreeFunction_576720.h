// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function576720, initialize576720, Handle576720, Storage576720, Tail576720, Group576720, data, storage, tail, count, first, last, left, right, leftHandle, rightHandle: GUESS(low)
#pragma once

struct Handle576720;
void initialize576720(Handle576720* handle);

struct Handle576720 {
    void* data;
    inline Handle576720() { initialize576720(this); }
};

struct Storage576720 {
    void* data[2];
    Storage576720();
    ~Storage576720();
};

struct Tail576720 {
    void* data;
    Tail576720();
};

struct Group576720 {
    Storage576720 storage;
    Tail576720 tail;
    ~Group576720();
};

struct Function576720 {
    unsigned count;
    void* first;
    void* last;
    Handle576720 leftHandle;
    Group576720 left;
    Handle576720 rightHandle;
    Group576720 right;

    Function576720();
};
