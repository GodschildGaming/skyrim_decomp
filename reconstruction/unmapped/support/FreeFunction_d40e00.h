// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond40e00, Resourced40e00, Poold40e00, PoolOpsd40e00, Dispatchd40e00, g_derivedd40e00, g_based40e00, g_poold40e00, Released40e00, Closed40e00, Destroyd40e00, Freed40e00, slots, freeBlock, ops, dispatch, unknown08, child, stream, first, unknown38, second, unknown48: GUESS(low)
#pragma once

struct Dispatchd40e00;
struct Resourced40e00 {
    const Dispatchd40e00* dispatch;
    char unknown08[24];
    void* child;
    void* stream;
    void* first;
    void* unknown38;
    void* second;
    char unknown48[16];
};

struct Poold40e00;
struct PoolOpsd40e00 {
    void* slots[12];
    void (*freeBlock)(Poold40e00*, Resourced40e00*);
};

struct Poold40e00 {
    PoolOpsd40e00* ops;
};

extern const Dispatchd40e00 g_derivedd40e00;
extern const Dispatchd40e00 g_based40e00;
extern Poold40e00* g_poold40e00;
void Released40e00(void*);
void Closed40e00(void*);
void Destroyd40e00(void*, unsigned);
void Freed40e00(Resourced40e00*, unsigned long long);

Resourced40e00* Functiond40e00(Resourced40e00* resource, unsigned flags);
