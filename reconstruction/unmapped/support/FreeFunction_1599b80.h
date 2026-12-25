// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// List1599b80, Release1599b80, FreeList1599b80, Owner1599b80, Function1599b80: GUESS(low)
// data, capacity, count, unknown, clear, slot0, slot1, slot2, reset, first, second: GUESS(low)
#pragma once

struct List1599b80 {
    void** data;
    unsigned long long capacity;
    unsigned count;
    char unknown[12];

    void clear();
};

extern "C" void Release1599b80(void**);
extern "C" void FreeList1599b80(List1599b80*);

inline void List1599b80::clear()
{
    if (auto item = data) {
        if (unsigned size = count) {
            unsigned long long left = size;
            do {
                Release1599b80(item++);
            } while (--left);
        }
        FreeList1599b80(this);
        count = 0;
    }
}

struct Owner1599b80 {
    virtual void slot0() = 0;
    virtual void slot1() = 0;
    virtual void slot2() = 0;
    virtual void reset() = 0;
    char unknown[0x690];
    List1599b80 first;
    List1599b80 second;
};

void Function1599b80(Owner1599b80* owner);
