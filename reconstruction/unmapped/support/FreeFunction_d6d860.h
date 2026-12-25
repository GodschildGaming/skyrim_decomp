// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond6d860, Slotsd6d860, Noded6d860, Allocatord6d860, g_allocator_d6d860, Updated6d860, unknown, active, slots, count, dirty, table, requestStorage, reserved, Tabled6d860: GUESS(low)
#pragma once

#include <new>

struct Noded6d860
{
    Noded6d860() : active(false) {}
    bool active;
    char unknown[31];
};

struct Slotsd6d860
{
    char unknown[112];
    Noded6d860** slots;
    int count;
    char reserved[24];
    bool dirty;
};

struct Allocatord6d860;
struct Tabled6d860
{
    void* reserved[14];
    Noded6d860* (*requestStorage)(Allocatord6d860*, Slotsd6d860*, unsigned, unsigned*);
};

struct Allocatord6d860 { Tabled6d860* table; };
extern Allocatord6d860* g_allocator_d6d860;
void Updated6d860(Noded6d860* node, void* input);

void Functiond6d860(Slotsd6d860* list, int index, void* input);
