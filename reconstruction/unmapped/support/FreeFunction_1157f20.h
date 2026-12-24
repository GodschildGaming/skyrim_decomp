// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1157f20, Page_1157f20, previous, next, count, Entry_1157f20, page, Pool_1157f20, Methods_1157f20, methods, unused, release, g_pool_1157f20, Reset_1157f20: GUESS(low)
#pragma once

struct Page_1157f20 {
    unsigned char unknown[0x608];
    Page_1157f20* previous;
    Page_1157f20* next;
    int count;
};

struct Entry_1157f20 {
    unsigned char unknown[0x20];
    Page_1157f20* page;
};

struct Pool_1157f20;
struct Methods_1157f20 {
    void* unused[2];
    void (*release)(Pool_1157f20*, Page_1157f20*, unsigned);
};

struct Pool_1157f20 {
    Methods_1157f20* methods;
};

extern Pool_1157f20 g_pool_1157f20;
extern void Reset_1157f20(Entry_1157f20*, unsigned);

void Function1157f20(Page_1157f20** head, Entry_1157f20* entry);
