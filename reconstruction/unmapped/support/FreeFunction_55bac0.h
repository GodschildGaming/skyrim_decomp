// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function55bac0, State55bac0, prefix, flags, Link55bac0, state, Owner55bac0, link: GUESS(low)
#pragma once

struct State55bac0
{
    unsigned char prefix[0xF4];
    unsigned flags;
};

struct Link55bac0
{
    unsigned char prefix[0x30];
    State55bac0* state;
};

struct Owner55bac0
{
    unsigned char prefix[0x60];
    Link55bac0* link;
};

void Function55bac0(Owner55bac0* owner, bool clear);
