// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionca35e0, Allocatorca35e0, methods, Methodsca35e0, unknown, release, g_allocatorca35e0, Dispatchca35e0, g_baseca35e0, Collectionca35e0, dispatch, items, count, capacity, Releaseca35e0, Storageca35e0, storage: GUESS(low)
#pragma once

struct Allocatorca35e0;
struct Methodsca35e0 {
    void* unknown[4];
    void (*release)(Allocatorca35e0*, void*, unsigned);
};

struct Allocatorca35e0 {
    Methodsca35e0* methods;
};

extern Allocatorca35e0 g_allocatorca35e0;
struct Dispatchca35e0;
extern const Dispatchca35e0 g_baseca35e0;

struct Storageca35e0 {
    void** items;
    int count;
    int capacity;
};

struct Collectionca35e0 {
    const Dispatchca35e0* dispatch;
    void* unknown;
    Storageca35e0 storage;
};

void Releaseca35e0(void* item);

void Functionca35e0(Collectionca35e0* collection);
