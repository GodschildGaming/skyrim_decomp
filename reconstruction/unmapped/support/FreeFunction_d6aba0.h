// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond6aba0, Objectd6aba0, primary, unknown, secondary, fields, head, slots, link, count, active, Sourced6aba0, owner, initialized6aba0, initLinkd6aba0, selectd6aba0, attachd6aba0, g_primaryd6aba0, g_secondaryd6aba0: GUESS(low)
#pragma once

struct Objectd6aba0 {
    const void* primary;
    void* unknown[3];
    const void* const* secondary;
    void* fields[8];
    void* head;
    void* slots[3];
    void* link;
    unsigned count;
    bool active;
};

struct Sourced6aba0 {
    void* owner;
};

extern const void* const g_primaryd6aba0[];
extern const void* const g_secondaryd6aba0[];
void initialized6aba0(Objectd6aba0*);
void initLinkd6aba0(void**);
void* selectd6aba0(void*, unsigned);
void attachd6aba0(const void* const**, Sourced6aba0*, void*);

Objectd6aba0* Functiond6aba0(Objectd6aba0* object, Sourced6aba0* source);
