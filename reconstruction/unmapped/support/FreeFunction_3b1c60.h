// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3b1c60, Entry3b1c60, name, unknown, g_special3b1c60, g_entries3b1c60, g_invalid3b1c60: GUESS(low)
#pragma once

struct Entry3b1c60
{
    const char* name;
    unsigned char unknown[32];
};

extern "C" const char g_special3b1c60[];
extern "C" const Entry3b1c60 g_entries3b1c60[];
extern "C" const char g_invalid3b1c60[];

const char* Function3b1c60(int index);  // compared: 0x3b1c60
