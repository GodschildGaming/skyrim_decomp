// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione4dcf0, PartE4dcf0, BaseE4dcf0, StateE4dcf0, OwnerE4dcf0, HeapE4dcf0, heapE4dcf0, ContinueE4dcf0, TableE4dcf0, unknown, part, first, second, flags, state, table, requestStorage: GUESS(low)
#pragma once

#include <new>

struct PartE4dcf0
{
    unsigned char unknown[192];
    PartE4dcf0();
};

struct BaseE4dcf0
{
    void* unknown[7];
    BaseE4dcf0();
};

struct StateE4dcf0 : BaseE4dcf0
{
    PartE4dcf0 part;
    float first = -1.0f;
    float second = -1.0f;
    unsigned short flags = 0;
};

struct OwnerE4dcf0
{
    void* unknown[5];
    StateE4dcf0* state;
};

struct HeapE4dcf0;
struct TableE4dcf0
{
    void* unknown[14];
    void* (*requestStorage)(HeapE4dcf0*, OwnerE4dcf0*, size_t, unsigned*);
};

struct HeapE4dcf0
{
    TableE4dcf0* table;
};
extern HeapE4dcf0* heapE4dcf0;
void ContinueE4dcf0(OwnerE4dcf0*);

void Functione4dcf0(OwnerE4dcf0* owner);
