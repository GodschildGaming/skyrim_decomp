// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12b2ab0, Lock12b2ab0, Guard12b2ab0, Tree12b2ab0, Entry12b2ab0, Node12b2ab0, Find12b2ab0, Insert12b2ab0, tree12b2ab0, lock12b2ab0, EnterCriticalSection, LeaveCriticalSection, lock, key, value, unknown, link: GUESS(low)
#pragma once

#include <cstdint>

struct Lock12b2ab0;
extern "C" __declspec(dllimport) void EnterCriticalSection(Lock12b2ab0*);
extern "C" __declspec(dllimport) void LeaveCriticalSection(Lock12b2ab0*);

struct Guard12b2ab0 {
    Lock12b2ab0* lock;
    inline explicit Guard12b2ab0(Lock12b2ab0* target) : lock(target) { EnterCriticalSection(lock); }
    inline ~Guard12b2ab0() { LeaveCriticalSection(lock); }
};

struct Entry12b2ab0 {
    std::intptr_t key;
    std::uintptr_t value;
};
struct Node12b2ab0 {
    void* unknown[4];
    Entry12b2ab0 link;
};
struct Tree12b2ab0;
extern Tree12b2ab0 tree12b2ab0;
extern Lock12b2ab0 lock12b2ab0;
Node12b2ab0* Find12b2ab0(Tree12b2ab0*, Entry12b2ab0*);
void Insert12b2ab0(Tree12b2ab0*, Entry12b2ab0*, unsigned, Entry12b2ab0*, Node12b2ab0*);

unsigned char Function12b2ab0(std::intptr_t key, std::uintptr_t value);
