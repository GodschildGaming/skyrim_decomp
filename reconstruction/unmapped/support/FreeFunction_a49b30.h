// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona49b30, Stream_a49b30, Slot0_a49b30, Slot1_a49b30, Slot2_a49b30, Slot3_a49b30, Read_a49b30, flags_a49b30, swap_a49b30, Resource_a49b30, refs_a49b30, Record_a49b30, prefix_a49b30, id_a49b30, value_a49b30, resource_a49b30, Defaults_a49b30, g_defaults_a49b30, ReadBase_a49b30, ReadId_a49b30: GUESS(low)
#pragma once

#include <intrin.h>
#include <cstring>

struct Stream_a49b30 {
    virtual void Slot0_a49b30() = 0;
    virtual void Slot1_a49b30() = 0;
    virtual void Slot2_a49b30() = 0;
    virtual void Slot3_a49b30() = 0;
    virtual int Read_a49b30(unsigned size, void* output) = 0;
    unsigned flags_a49b30;
    bool swap_a49b30;
};

struct Resource_a49b30 {
    virtual ~Resource_a49b30();
    long refs_a49b30;
};

struct Record_a49b30 {
    char prefix_a49b30[16];
    unsigned id_a49b30;
    float value_a49b30;
    Resource_a49b30* resource_a49b30;
};

struct Defaults_a49b30 {
    char prefix_a49b30[528];
    Resource_a49b30* resource_a49b30;
};

extern Defaults_a49b30* g_defaults_a49b30;
bool ReadBase_a49b30(Record_a49b30*, Stream_a49b30*);
bool ReadId_a49b30(Stream_a49b30*, unsigned*);

bool Functiona49b30(Record_a49b30* record, Stream_a49b30* stream);
