// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond8dd60, Objectd8dd60, primary, prefix, secondary, unknown, shared, buffer, member, Sharedd8dd60, refs, Allocatord8dd60, Tabled8dd60, table, slots, release, g_allocatord8dd60, g_primaryd8dd60, g_secondaryd8dd60, g_memberd8dd60, g_basePrimaryd8dd60, g_baseSecondaryd8dd60, destroyMemberd8dd60, destroyBased8dd60: GUESS(low)
#pragma once

struct Sharedd8dd60 {
    int refs;
};
struct Objectd8dd60 {
    const void* primary;
    unsigned char prefix[24];
    const void* secondary;
    unsigned char unknown[64];
    Sharedd8dd60* shared;
    void* buffer;
    const void* member;
};
struct Allocatord8dd60 {
    struct Tabled8dd60 {
        void* slots[12];
        void (*release)(Allocatord8dd60*, void*);
    }* table;
};
extern Allocatord8dd60* g_allocatord8dd60;
extern const void* g_primaryd8dd60[];
extern const void* g_secondaryd8dd60[];
extern const void* g_memberd8dd60[];
extern const void* g_basePrimaryd8dd60[];
extern const void* g_baseSecondaryd8dd60[];
void destroyMemberd8dd60(const void**);
void destroyBased8dd60(Objectd8dd60*);

void Functiond8dd60(Objectd8dd60* object);
