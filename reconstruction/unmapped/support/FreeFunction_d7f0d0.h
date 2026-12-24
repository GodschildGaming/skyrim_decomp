// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond7f0d0, Request_d7f0d0, Client_d7f0d0, State_d7f0d0, unknown_d7f0d0, count_d7f0d0, Owner_d7f0d0, state_d7f0d0, Link_d7f0d0, owner_d7f0d0, Item_d7f0d0, link_d7f0d0, Store_d7f0d0, items_d7f0d0, size_d7f0d0, capacity_d7f0d0, lock_d7f0d0, Context_d7f0d0, store_d7f0d0, Methods_d7f0d0, slots_d7f0d0, context_d7f0d0, methods_d7f0d0, index_d7f0d0, Enter_d7f0d0, Leave_d7f0d0, Process_d7f0d0, Find_d7f0d0, Lock_d7f0d0: GUESS(low)
#pragma once

#include <cstddef>

struct State_d7f0d0 {
    char unknown_d7f0d0[464];
    int count_d7f0d0;
};

struct Owner_d7f0d0 {
    char unknown_d7f0d0[64];
    State_d7f0d0* state_d7f0d0;
};

struct Link_d7f0d0 {
    char unknown_d7f0d0[24];
    Owner_d7f0d0* owner_d7f0d0;
};

struct Item_d7f0d0 {
    char unknown_d7f0d0[56];
    Link_d7f0d0* link_d7f0d0;
};

struct Store_d7f0d0 {
    char unknown_d7f0d0[128];
    Item_d7f0d0** items_d7f0d0;
    size_t size_d7f0d0;
    size_t capacity_d7f0d0;
    char lock_d7f0d0[40];
};

struct Context_d7f0d0 {
    char unknown_d7f0d0[56];
    Store_d7f0d0* store_d7f0d0;
};

struct Client_d7f0d0;
struct Methods_d7f0d0 {
    void (*slots_d7f0d0[23])();
    Context_d7f0d0* (*context_d7f0d0)(Client_d7f0d0*);
};

struct Client_d7f0d0 {
    Methods_d7f0d0* methods_d7f0d0;
};

struct Request_d7f0d0 {
    char unknown_d7f0d0[8];
    unsigned index_d7f0d0;
};

extern "C" __declspec(dllimport) void Enter_d7f0d0(void*);
extern "C" __declspec(dllimport) void Leave_d7f0d0(void*);
void Process_d7f0d0(Client_d7f0d0*, Item_d7f0d0*);

void Functiond7f0d0(Request_d7f0d0* request, Client_d7f0d0* client);

struct Lock_d7f0d0 {
    void* lock_d7f0d0;
    inline ~Lock_d7f0d0() { Leave_d7f0d0(lock_d7f0d0); }
};

inline Item_d7f0d0* Find_d7f0d0(Store_d7f0d0* store, unsigned index)
{
    Enter_d7f0d0(store->lock_d7f0d0);
    Lock_d7f0d0 guard{store->lock_d7f0d0};
    if (index >= store->size_d7f0d0)
        return nullptr;
    return store->items_d7f0d0[index];
}
