// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione91590, Entry_e91590, Tables_e91590, unknown, id, left, leftCount, right, rightCount, capacity: GUESS(low)
#pragma once

struct Entry_e91590
{
    unsigned long long unknown[2];
    unsigned id;
};

struct Tables_e91590
{
    unsigned char unknown[0x208];
    const Entry_e91590* left;
    unsigned long long leftCount;
    unsigned long long capacity;
    const Entry_e91590* right;
    unsigned long long rightCount;
};

unsigned Functione91590(const Tables_e91590* tables, unsigned a, unsigned b, unsigned id);
