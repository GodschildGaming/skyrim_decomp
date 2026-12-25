// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1179dc0, Type_1179dc0, Entry_1179dc0, List_1179dc0, unknown, parent, slot0, slot1, type, key, value, entries, count, g_type_1179dc0: GUESS(low)
#pragma once

struct Type_1179dc0
{
    void* unknown;
    const Type_1179dc0* parent;
};

extern "C" const Type_1179dc0 g_type_1179dc0;

struct Entry_1179dc0
{
    virtual void slot0() = 0;
    virtual void slot1() = 0;
    virtual const Type_1179dc0* type() const = 0;
    char unknown[0x28];
    unsigned key;
    unsigned value;
};

struct List_1179dc0
{
    char unknown[0x20];
    Entry_1179dc0** entries;
    unsigned short count;
};

Entry_1179dc0* Function1179dc0(List_1179dc0* list, void*, unsigned key, unsigned* output);
