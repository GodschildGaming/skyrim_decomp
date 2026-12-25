// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Item_e48c80, base, state, lower, upper, flags, Owner_e48c80, prefix, item, Pool_e48c80, Methods_e48c80, slots, requestItem, methods, PoolInstance_e48c80, InitBase_e48c80, InitState_e48c80, Functione48c80, owner: GUESS(low)
#pragma once

#include <new>

struct Item_e48c80 {
    unsigned char base[56];
    unsigned char state[192];
    float lower;
    float upper;
    unsigned short flags;

    Item_e48c80();
};

struct Owner_e48c80 {
    unsigned char prefix[40];
    Item_e48c80* item;
};

struct Pool_e48c80 {
    struct Methods_e48c80 {
        void* slots[14];
        Item_e48c80* (*requestItem)(Pool_e48c80*, Owner_e48c80*, unsigned, unsigned*);
    }* methods;
};

extern "C" Pool_e48c80* PoolInstance_e48c80;
extern "C" void InitBase_e48c80(Item_e48c80*);
extern "C" void InitState_e48c80(unsigned char*);

inline Item_e48c80::Item_e48c80()
{
    InitBase_e48c80(this);
    InitState_e48c80(state);
    lower = -1.0f;
    upper = -1.0f;
    flags = 0;
}

Item_e48c80* Functione48c80(Owner_e48c80* owner);
