// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond74f50, Objectd74f50, Poold74f50, table, secondary, unknown, header, first, last, PoolTabled74f50, slots, release, Primaryd74f50, Secondaryd74f50, Based74f50, DestroyLastd74f50, DestroyFirstd74f50, DestroyBased74f50, Allocatord74f50, SizedFreed74f50: GUESS(low)
#pragma once

struct Objectd74f50 {
    const void* table;
    char unknown[16];
    const void* secondary;
    char header[8];
    char first[40];
    char last[8];
};

struct Poold74f50;
struct PoolTabled74f50 {
    void* slots[12];
    void (*release)(Poold74f50*, Objectd74f50*);
};

struct Poold74f50 {
    PoolTabled74f50* table;
};

extern "C" {
extern const void* Primaryd74f50[];
extern const void* Secondaryd74f50[];
extern const void* Based74f50[];
extern Poold74f50* Allocatord74f50;
void DestroyLastd74f50(void*);
void DestroyFirstd74f50(void*);
void DestroyBased74f50(Objectd74f50*);
void SizedFreed74f50(Objectd74f50*, unsigned long long);
}

Objectd74f50* Functiond74f50(Objectd74f50* object, unsigned flags);
