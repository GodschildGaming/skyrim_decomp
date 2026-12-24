// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function125f020, Source_125f020, State_125f020, Prepare_125f020, Fill_125f020, prefix, flags, unknown, value, first, second, third, fourth, gap, mode, options, tail: GUESS(low)
#pragma once

struct Source_125f020
{
    unsigned char prefix[0x7c1];
    unsigned char flags[8];
    unsigned char unknown[0x5748 - 0x7c9];
    unsigned long long value;
};

struct State_125f020
{
    unsigned char prefix[0x88];
    unsigned char first[0x10];
    unsigned char second[0x18];
    unsigned char third[0x48];
    unsigned long long value;
    unsigned gap;
    unsigned char mode;
    unsigned char unknown[7];
    unsigned char options[3];
    unsigned char tail[0x138 - 0x10f];
    unsigned char fourth[1];
};

extern "C" void Prepare_125f020(State_125f020*, Source_125f020*);
extern "C" void Fill_125f020(Source_125f020*, void*, void*, void*, void*);

void Function125f020(State_125f020* state, Source_125f020* source);
