// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function90550, Slot_90550, unknown, link, g_capacity_90550, g_limit_90550, g_count_90550, g_slots_90550, g_state_90550, g_pool_90550, initialize_90550, allocate_90550, cleanup_90550, registerExit_90550, size, shifts, slot, remaining: GUESS(low)
#pragma once

#include <cstddef>

struct Slot_90550 {
    unsigned char unknown[16];
    void* link;
};

extern "C" {
extern unsigned g_capacity_90550;
extern unsigned g_limit_90550;
extern unsigned g_count_90550;
extern Slot_90550* g_slots_90550;
extern int g_state_90550;
extern unsigned char g_pool_90550[];
void initialize_90550(void*, int*);
Slot_90550* allocate_90550(void*, std::size_t, unsigned, unsigned);
void cleanup_90550();
int registerExit_90550(void (*)());
}

int Function90550();
