// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function10125c0, Input10125c0, Context10125c0, State10125c0, x, y, width, height, mode, index, first, second, prefix, id, active, gap, reserved, unknown, g_x10125c0, g_y10125c0, g_savedX10125c0, g_savedY10125c0, g_state10125c0: GUESS(low)
#pragma once

struct Input10125c0
{
    unsigned x, y, width, height, mode, index;
    unsigned char first, second;
};

struct Context10125c0
{
    unsigned prefix[10];
    unsigned id;
};

struct State10125c0
{
    unsigned id, mode, active;
    unsigned gap[5];
    unsigned char first, second;
    unsigned char reserved[14];
    unsigned index;
    unsigned unknown[7];
    unsigned width, height;
};

extern "C" {
    extern unsigned g_x10125c0, g_y10125c0, g_savedX10125c0, g_savedY10125c0;
    extern State10125c0* g_state10125c0;
}

void Function10125c0(const Context10125c0* context, const Input10125c0* input);
