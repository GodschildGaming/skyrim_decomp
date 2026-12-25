// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona747c0, Record_a747c0, Base_a747c0, Field_a747c0, Text_a747c0, Tail_a747c0, data, base, field, text, tail, Name_a747c0: GUESS(low)
#pragma once

struct Base_a747c0
{
    char data[0x28];
    ~Base_a747c0();
};

struct Field_a747c0
{
    char data[0x18];
    ~Field_a747c0();
};

struct Text_a747c0
{
    char data[0x10];
    ~Text_a747c0();
};

struct Tail_a747c0
{
    char data[8];
    ~Tail_a747c0();
};

struct Record_a747c0
{
    Base_a747c0 base;
    Field_a747c0 field;
    Text_a747c0 text;
    Tail_a747c0 tail;
};

const char* Name_a747c0(const Record_a747c0*);

bool Functiona747c0(void*, Record_a747c0 left, Record_a747c0 right);
