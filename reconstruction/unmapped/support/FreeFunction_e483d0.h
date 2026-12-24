// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione483d0, Owner_e483d0, State_e483d0, base, detail, minimum, maximum, flags, unknown, state, Factory_e483d0, entries, reserve, Service_e483d0, operations, ServiceInstance_e483d0, InitState_e483d0, InitDetail_e483d0, Query_e483d0: GUESS(low)
#pragma once

struct State_e483d0 {
    unsigned long long base[7];
    char detail[0xc0];
    float minimum;
    float maximum;
    unsigned short flags;
};

struct Owner_e483d0 {
    char unknown[0x28];
    State_e483d0* state;
};

struct Factory_e483d0 {
    void* entries[14];
    State_e483d0* (*reserve)(void*, Owner_e483d0*, unsigned long long, unsigned*);
};

struct Service_e483d0 {
    Factory_e483d0* operations;
};

extern "C" {
extern Service_e483d0* ServiceInstance_e483d0;
void InitState_e483d0(State_e483d0*);
void InitDetail_e483d0(char*);
void* Query_e483d0(State_e483d0*, void*);
}

bool Functione483d0(Owner_e483d0* owner, void* request);
