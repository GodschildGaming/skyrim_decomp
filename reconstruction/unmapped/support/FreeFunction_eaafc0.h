// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioneaafc0, Allocatoreaafc0, Tableeaafc0, table, slots, release, g_allocatoreaafc0, Buffereaafc0, data, end, limit, clear, Recordeaafc0, prefix, first, second, buffers, resetFirsteaafc0, resetSecondeaafc0: GUESS(low)
#pragma once

struct Allocatoreaafc0 {
    struct Tableeaafc0 {
        void* slots[12];
        void (*release)(Allocatoreaafc0*, void*);
    }* table;
};
struct Buffereaafc0 {
    void* data;
    void* end;
    void* limit;
    void clear();
};
struct Recordeaafc0 {
    void* prefix;
    unsigned char first[32];
    unsigned char second[88];
    Buffereaafc0 buffers[2];
};
extern Allocatoreaafc0* g_allocatoreaafc0;
void resetFirsteaafc0(void*);
void resetSecondeaafc0(void*);

inline void Buffereaafc0::clear()
{
    g_allocatoreaafc0->table->release(g_allocatoreaafc0, data);
    limit = nullptr;
    end = nullptr;
    data = nullptr;
}

void Functioneaafc0(Recordeaafc0* record);
