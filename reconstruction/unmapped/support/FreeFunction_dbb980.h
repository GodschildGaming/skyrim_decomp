// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondbb980, Prefix_dbb980, Handle_dbb980, Clock_dbb980, Call_dbb980, Check_dbb980, error_dbb980, Report_dbb980, Argument_dbb980, Number_dbb980, Refresh_dbb980: GUESS(low)
// prefix, unknown, total, ticks, handle, context, count: GUESS(low)
#pragma once

#include <cstdint>

struct Prefix_dbb980 { unsigned char prefix[0x20]; };
struct Handle_dbb980 { unsigned char unknown[0x48]; };

struct Clock_dbb980 : Prefix_dbb980, Handle_dbb980
{
    std::int64_t total;
    int ticks;
};

struct Call_dbb980
{
    unsigned char prefix[0x10];
    Handle_dbb980* handle;
    unsigned char unknown[0x18];
    void* context;
    int count;
};

bool Check_dbb980(Call_dbb980*, int);
extern const char error_dbb980[];
void Report_dbb980(Call_dbb980*, const char*, unsigned, unsigned);
void* Argument_dbb980(Call_dbb980*, unsigned);
double Number_dbb980(void*, void*);
void Refresh_dbb980(Clock_dbb980*);

void Functiondbb980(Call_dbb980* call);  // compared: 0xdbb980
