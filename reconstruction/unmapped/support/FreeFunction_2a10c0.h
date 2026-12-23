// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2a10c0, Record2a10c0, Form2a10c0, Stream2a10c0, ReadBlock2a10c0, ReadId2a10c0, Lookup2a10c0, prefix, kind, unknown, flags, values, form: GUESS(low)
#pragma once

struct Form2a10c0
{
    unsigned char prefix[26];
    unsigned char kind;
    unsigned char unknown[37];
    unsigned char flags;
};

struct Record2a10c0
{
    unsigned values[3];
    Form2a10c0* form;
};

struct Stream2a10c0;
extern "C" void ReadBlock2a10c0(Stream2a10c0*, void*, unsigned, unsigned);
extern "C" void ReadId2a10c0(Stream2a10c0*, unsigned*);
extern "C" Form2a10c0* Lookup2a10c0(unsigned);

void Function2a10c0(Record2a10c0* record, Stream2a10c0* stream);
