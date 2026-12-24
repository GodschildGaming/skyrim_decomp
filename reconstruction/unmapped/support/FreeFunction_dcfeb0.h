// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondcfeb0, Objectdcfeb0, primary, secondary, prefix, middle, member, tail, base, Pooldcfeb0, methods, Methodsdcfeb0, reserved, freeObject, g_pooldcfeb0, g_primarydcfeb0, g_secondarydcfeb0, g_basedcfeb0, g_parentdcfeb0, g_parentSecondarydcfeb0, destroyBasedcfeb0, destroyMemberdcfeb0, destroyParentdcfeb0, freeSizeddcfeb0: GUESS(low)
#pragma once

struct Objectdcfeb0 {
    const void* primary;
    char prefix[24];
    const void* secondary;
    char middle[0x40];
    char member[0x28];
    const void* base;
    char tail[0x38];
};
struct Pooldcfeb0;
struct Methodsdcfeb0 { void* reserved[12]; void (*freeObject)(Pooldcfeb0*, Objectdcfeb0*); };
struct Pooldcfeb0 { Methodsdcfeb0* methods; };
extern Pooldcfeb0* g_pooldcfeb0;
extern const void* g_primarydcfeb0[], *g_secondarydcfeb0[], *g_basedcfeb0[], *g_parentdcfeb0[], *g_parentSecondarydcfeb0[];
extern void destroyBasedcfeb0(const void**);
extern void destroyMemberdcfeb0(void*);
extern void destroyParentdcfeb0(Objectdcfeb0*);
extern void freeSizeddcfeb0(Objectdcfeb0*, unsigned long long);

Objectdcfeb0* Functiondcfeb0(Objectdcfeb0* object, unsigned flags);
