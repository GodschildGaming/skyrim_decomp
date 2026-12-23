// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Data1459710, fields1459710, remaining1459710, Instance1459710, methods1459710, tag1459710, data1459710, Result1459710, instance1459710, destroy1459710, Allocate1459710, baseMethods1459710, CopyData1459710, Destroy1459710, Function1459710: GUESS(low)
#pragma once

struct Data1459710 {
    unsigned long long fields1459710[4];
    unsigned char remaining1459710[0x2800];
};

struct Instance1459710 {
    const void* methods1459710;
    unsigned tag1459710;
    Data1459710 data1459710;
};

struct Result1459710 {
    Instance1459710* instance1459710;
    void (*destroy1459710)(Instance1459710*);
};

extern void* (*Allocate1459710)(size_t);
extern const unsigned char baseMethods1459710[];
extern const unsigned char methods1459710[];
void CopyData1459710(Data1459710*, const Data1459710*);
void Destroy1459710(Instance1459710*);

Result1459710* Function1459710(const Instance1459710* source, Result1459710* result);
