// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondf1820, Link_df1820, Queue_df1820, Measure_df1820, previous, next, unknown, payload, prefix, count, total, gap, pending, active, tail, interval, remaining, Item_df1820: GUESS(low)
#pragma once

struct Link_df1820 {
    Link_df1820* previous;
    Link_df1820* next;
};

struct Item_df1820 : Link_df1820 {
    unsigned char unknown[16];
    void* payload;
};

struct Queue_df1820 {
    unsigned char prefix[48];
    unsigned count;
    unsigned total;
    unsigned char gap[40];
    Link_df1820 pending;
    Link_df1820 active;
    unsigned char tail[96];
    unsigned interval;
    unsigned remaining;
};

extern "C" unsigned Measure_df1820(void*);

void Functiondf1820(Queue_df1820* queue);
