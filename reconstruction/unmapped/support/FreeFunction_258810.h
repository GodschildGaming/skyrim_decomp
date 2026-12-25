// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function258810, Node258810, List258810, value, next, head, count, g_state258810, g_pool258810, Initialize258810, Allocate258810, unknown00, unknown18: GUESS(low)
#pragma once

#include <cstddef>

extern unsigned g_state258810;
extern unsigned char g_pool258810[];
void Initialize258810(void* pool, unsigned* state);
void* Allocate258810(void* pool, std::size_t size, unsigned alignment, bool flag);

struct Node258810 {
    static inline void* operator new(std::size_t size)
    {
        if (g_state258810 != 2)
            Initialize258810(g_pool258810, &g_state258810);
        return Allocate258810(g_pool258810, size, 0, false);
    }

    inline explicit Node258810(void* item) : value(item), next(nullptr) {}

    void* value;
    Node258810* next;
};

struct List258810 {
    void* unknown00;
    Node258810 head;
    unsigned unknown18;
    unsigned count;
};

bool Function258810(List258810* list, void* value);
